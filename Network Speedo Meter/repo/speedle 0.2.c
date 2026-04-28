#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <sys/stat.h>
#include <unistd.h> ///What does it do? Unicode inclusion or something else?
#include <conio.h>

// Function to check if curl is available
int check_curl() {
    int result = system("curl --version > nul 2>&1");
    /*
    Questions :
    1) Do stdin, stdout refer to the exit code 0, 1?
    = No 0 is stdin (keyboard input), 1 is stdout (Output that goes on screen).

    2) Please translate result = system("curl --version > nul 2>&1") into English.
    = system is calling out the curl version and trashing it to NULL. If curl not being existed then there will be an stderr (2): an error message. stderr (2) will be sent to the same destination as stdout (1), which is to the null.
    And that arises a question.
        2.1) What is system() giving back to result variable? All the outputs are trashed the moment they're created
        = Long story short, system() gets the exit code after the "string" is run by the cmd or bash terminal. 0 if curl version is found, 2 for curl existing but typo in `--version` declaration, 9009 from cmd or 127 from bash if curl doesn't exist.
            2.1.1) If everything inside system("...") is a string, how is it executing anything?
            = That’s the gold mine question. Here's the no-fluff answer:

            🔧 What's really happening:
            You pass a string:
            ```c
            system("curl --version > nul 2>&1");
            ```
            The C runtime does not parse that string. Instead:
            On Windows, it passes the string to cmd.exe /C "...".

            On Linux, it passes it to /bin/sh -c "...".

            The shell (cmd.exe or /bin/sh) reads the string, breaks it into tokens, interprets special operators like >, 2>&1, pipes, etc., and runs the actual program (curl).

    3) Explain me 2>&1
    = Think of these FDs as hoses connected to sinks or buckets:
        stdin (0) = water coming in
        stdout (1) = hose that dumps results into Bucket A
        stderr (2) = hose that dumps errors into Bucket B

        When you write 2>&1, you're saying:
        “Take the hose for errors and plug it into the same bucket as the normal output.”

    4)Bonus: So When Are You Ever "Writing to stdin"?
    = Almost never manually. But you can feed input from a file or pipe:

        ```bash
        myprog < input.txt  # Redirects stdin (FD 0) from a file
        ```
        Or in C:
        ```c
        fgets(buffer, sizeof(buffer), stdin);  // reads from FD 0
        ```

    The more you are explaining, the more questions are buzzing into my head. For example,
        * When is > l used?
        = To send anything to stdout (prints on screen)
        * Ss it usable > for other cases
        = Important Notes:
            > = redirects an output (overwrite if anything exists inside WHATEVER the output redirected to)
            ```bash
            echo Hello > output.txt
            type output.txt  # or `cat output.txt` on Unix/Linux
            >>> Hello

            echo Zebra > output.txt
            type output.txt  # or `cat output.txt` on Unix/Linux
            >>> Zebra
            ```

            >> = appends an output to WHATEVER is in the destination
            ```bash
            echo Hello > Output.txt
            cat output.txt  #not case sensitive
            >>> Hello

            echo Zebra >> output.txt
            type output.txt  # or `cat output.txt` on Unix/Linux
            >>> Hello
                Zebra
            ```

            echo Hello > output.txt
            type output.txt  # or `cat output.txt` on Unix/Linux

        * Does everything inside system() become a string?
        = Yes. the string is taken as code by cmd or bash terminal to execute their way.


    *** From now on, if you find `//English` beside any line of code, understand that I have ask you to translate into English, like the computer is talking into human language while executing the code. ***
    */
    return (result == 0);
}
void speedle(){
    printf("====== Network Speed Testing 0.2 ======\n\n");
}
// Function to delete file if it exists
void cleanup_file(const char* filename) {
            /*This function RECEIVES a filename but promises NOT to change it. Only READS the filename, doesn't modify.
                char* name = "Clever";        Can change: name = "Fool" later
                const char* name = "Clever";  Cannot change: name is permanently "Clever"
            char = one letter
            char* = many letters (string)
            const char* = many letters that I can't change
            */
    if (access(filename, F_OK) == 0) {
            /*
            > Asks: "Does this file exist?"
            > F_OK = check existence, not permissions
            > Returns 0 if file exists, -1 otherwise
            */
        remove(filename);
        printf("Cleaned up: %s\n", filename); //Lets me know know that omok namer file has been deleted
    }
}

// Function to download file and measure speed
double measure_download_speed(const char* url, const char* filename, const char* size_name) {
    struct stat file_stat; //struct is a C keyword (reserved word) for defining a structure. used to store information about a file, like its size, permissions, timestamps, etc, understood.
    clock_t start, end;
    double speed_mbps;
    char command[512];

    printf("\n=== Testing %s Download ===\n", size_name);
    printf("Downloading from: %s\n", url);
    printf("Saving as: %s\n", filename);

    // Clean up any existing file
    cleanup_file(filename);

    // Create curl command
    snprintf(command, sizeof(command), "curl -o %s -s --connect-timeout 30 --max-time 60 %s", filename, url);

    printf("Starting download...\n");
    start = clock();

    // Execute download
    int result = system(command);

    end = clock();

    if (result != 0) {
        printf("Error: Download failed (curl returned: %d)\n", result);
        return -1;
    }

    // Check if file was created and get its size
    if (stat(filename, &file_stat) != 0) {
        printf("Error: Downloaded file not found: %s\n", filename);
        return -1;
    }

    // Calculate speed
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    double file_size_mb = file_stat.st_size / (1024.0 * 1024.0);
    speed_mbps = (file_size_mb * 8) / time_taken; // Convert to Mbps

    printf("File size: %.2f MB\n", file_size_mb);
    printf("Time taken: %.2f seconds\n", time_taken);
    printf("Download speed: %.2f Mbps\n", speed_mbps);

    return speed_mbps;
}

// Function to display menu
void display_menu() {
    printf("1. Quick Test (1MB)\n");
    printf("2. Standard Test (10MB)\n");
    printf("3. Heavy Test (100MB)\n");
    printf("4. Complete Analysis (All sizes)\n");
    printf("5. Exit\n");
    printf("Choose an option (1-5): ");
}

int main() {
    speedle();
    int i = 0, cont = 1;
    int choice;
    double speed1, speed10, speed100;

    printf("Network Speed Tracker v2.0\n");
    printf("==========================\n");

    // Check if curl is available
    if (!check_curl()) {
        printf("Error: curl is not installed or not in PATH\n");
        printf("Please install curl to use this program\n");
        return 1;
    }

    printf("curl detected successfully!\n");

    while (1) {
        display_menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // 1MB test
                speed1 = measure_download_speed(
                    "https://speed.hetzner.de/1MB.bin",
                    "test_1mb.bin",
                    "1MB"
                );
                if (speed1 > 0) {
                    printf("\n*** 1MB Test Result: %.2f Mbps ***\n", speed1);
                    cleanup_file("test_1mb.bin");
                }
                break;

            case 2:
                // 10MB test
                speed10 = measure_download_speed(
                    "https://speed.hetzner.de/10MB.bin",
                    "test_10mb.bin",
                    "10MB"
                );
                if (speed10 > 0) {
                    printf("\n*** 10MB Test Result: %.2f Mbps ***\n", speed10);
                    cleanup_file("test_10mb.bin");
                }
                break;

            case 3:
                // 100MB test
                speed100 = measure_download_speed(
                    "https://speed.hetzner.de/100MB.bin",
                    "test_100mb.bin",
                    "100MB"
                );
                if (speed100 > 0) {
                    printf("\n*** 100MB Test Result: %.2f Mbps ***\n", speed100);
                    cleanup_file("test_100mb.bin");
                }
                break;

            case 4:
                // Complete analysis
                printf("\n=== COMPLETE SPEED ANALYSIS ===\n");
                printf("Running all tests...\n");

                speed1 = measure_download_speed(
                    "https://speed.hetzner.de/1MB.bin",
                    "test_1mb.bin",
                    "1MB"
                );

                speed10 = measure_download_speed(
                    "https://speed.hetzner.de/10MB.bin",
                    "test_10mb.bin",
                    "10MB"
                );

                speed100 = measure_download_speed(
                    "https://speed.hetzner.de/100MB.bin",
                    "test_100mb.bin",
                    "100MB"
                );

                // Display summary
                printf("\n=== SPEED ANALYSIS SUMMARY ===\n");
                if (speed1 > 0) printf("1MB Test:   %.2f Mbps\n", speed1);
                if (speed10 > 0) printf("10MB Test:  %.2f Mbps\n", speed10);
                if (speed100 > 0) printf("100MB Test: %.2f Mbps\n", speed100);

                // Calculate average if all tests successful
                if (speed1 > 0 && speed10 > 0 && speed100 > 0) {
                    double average = (speed1 + speed10 + speed100) / 3;
                    printf("Average Speed: %.2f Mbps\n", average);

                    // Speed classification
                    if (average < 1) {
                        printf("Connection Quality: Very Slow\n");
                    } else if (average < 10) {
                        printf("Connection Quality: Slow\n");
                    } else if (average < 50) {
                        printf("Connection Quality: Moderate\n");
                    } else if (average < 100) {
                        printf("Connection Quality: Fast\n");
                    } else {
                        printf("Connection Quality: Very Fast\n");
                    }
                }

                // Cleanup all files
                cleanup_file("test_1mb.bin");
                cleanup_file("test_10mb.bin");
                cleanup_file("test_100mb.bin");
                break;

            case 5:
                printf("Exiting Network Speed Tracker...\n");
                return 0;

            default:
                printf("Invalid choice! Please select 1-5.\n");
        }

        printf("\nPress Enter to continue...");
        getchar(); // Clear input buffer
        getchar(); // Wait for Enter

        int key = getch();
        if (key == 27){
            cont = 0;
        } else if (key == 224){
            int skey = getch();
            if (skey == 83){
                system("cls");
                ns();
            }
        } else continue;
    }
    return 0;
}
