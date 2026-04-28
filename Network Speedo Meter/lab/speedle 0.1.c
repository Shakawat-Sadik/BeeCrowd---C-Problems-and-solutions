#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <sys/stat.h>
#include <conio.h>

void ns(){
    printf("====== Network Speed Testing ======\n\n");
}

int main(){
    ns();
    int i = 0, cont = 1;
    while (cont){
        printf("Testing download speed...\n");

        // Record start time
        clock_t start_time = clock(); // what are clock_t and clock() used for? They're acting like an identifier than reserve words I expected;

        // Download a test file (using system command)
        // Using a 10MB test file from a reliable source
        printf("Downloading test file...\n");
        int download_result = system("curl -O -s https://raw.githubusercontent.com/BitDoctor/speed-test-file/6544426bfd71c852cea8c0aeeb95e835e08a148f/10mb.txt"); //What is this particular link here for, I expected that I can download anything and my tool will automatically track download speed. Secondly, explain me this line of code. I have changed the file name and file's download url though.

        // Record end time
        clock_t end_time = clock();

        // Check if download was successful
        if (download_result != 0) {
            printf("Error: Download failed. Check your internet connection.\n");
            return 1;
        }

        // Calculate time taken (in seconds)
        double time_taken = ((double)(end_time - start_time)) / CLOCKS_PER_SEC;

        // Get file size
        struct stat file_stat; // I'm still unclear from your explaination about stat, and struct
        //sys/stat.h is the preprocessor library for stat

        if (stat("10mb.txt", &file_stat) != 0) {
            // Ans : This checks if the file exists and is readable
            // : Returns 0 if SUCCESS, non-zero if FAILED
            printf("Error: Could not get file size.\n");
            return 1;
        }

        long file_size = file_stat.st_size;

        // Calculate speed in different units
        double speed_bytes_per_sec = file_size / time_taken;
        double speed_kbps = speed_bytes_per_sec / 1024;
        double speed_mbps = speed_kbps / 1024;

        // Display results
        printf("\n=== SPEED TEST RESULTS ===\n");
        printf("File size: %.3f MB\n", (double)file_size / (1024 * 1024));
        printf("Time taken: %.2f seconds\n", time_taken);
        printf("Download speed: %.3f Mbps\n", speed_mbps);
        printf("Download speed: %.3f Kbps\n", speed_kbps);

        // Clean up - remove test file
        system("del 10mb.txt");
        printf("\nTest file cleaned up.\n");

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
