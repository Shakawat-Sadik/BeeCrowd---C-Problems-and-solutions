#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>

// Function prototypes
void display_menu(void);
void calculate_initial_velocity(void);
void calculate_final_velocity(void);
void calculate_acceleration(void);
void calculate_displacement(void);
void calculate_time(void);
bool continue_program(void);
void clear_input_buffer(void);

int main(void) {
    char choice;
    bool running = true;

    printf("========= Linear Motion Equations Calculator =========\n\n");

    while (running) {
        display_menu();

        if (scanf(" %c", &choice) != 1) {
            printf("Invalid input. Please try again.\n\n");
            clear_input_buffer();
            continue;
        }

        // Convert to lowercase for easier comparison
        choice = tolower(choice);

        switch (choice) {
            case '1':
            case 'u':
                calculate_initial_velocity();
                break;
            case '2':
            case 'v':
                calculate_final_velocity();
                break;
            case '3':
            case 'a':
                calculate_acceleration();
                break;
            case '4':
            case 'd':
                calculate_displacement();
                break;
            case '5':
            case 't':
                calculate_time();
                break;
            case '6':
            case 'q':
                printf("Thank you for using the calculator!\n");
                running = false;
                break;
            default:
                printf("Invalid choice. Please select a valid option.\n\n");
                break;
        }

        if (running && choice != '6' && choice != 'q') {
            running = continue_program();
        }
    }

    return 0;
}

void display_menu(void) {
    printf("What would you like to calculate?\n");
    printf("1. Initial velocity (u)\n");
    printf("2. Final velocity (v)\n");
    printf("3. Acceleration (a)\n");
    printf("4. Displacement (d)\n");
    printf("5. Time (t)\n");
    printf("6. Quit (q)\n");
    printf("\nEnter your choice (number or letter): ");
}

void calculate_initial_velocity(void) {
    double v, a, t;

    printf("\n--- Initial Velocity Calculator ---\n");
    printf("Using equation: u = v - at\n\n");

    printf("Enter final velocity (v): ");
    if (scanf("%lf", &v) != 1) {
        printf("Invalid input for velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter acceleration (a): ");
    if (scanf("%lf", &a) != 1) {
        printf("Invalid input for acceleration.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter time (t): ");
    if (scanf("%lf", &t) != 1) {
        printf("Invalid input for time.\n");
        clear_input_buffer();
        return;
    }

    double u = v - (a * t);

    printf("\nCalculation:\n");
    printf("u = v - at\n");
    printf("u = %.2f - (%.2f × %.2f)\n", v, a, t);
    printf("u = %.2f - %.2f\n", v, a * t);
    printf("u = %.2f\n\n", u);
}

void calculate_final_velocity(void) {
    double u, a, t;

    printf("\n--- Final Velocity Calculator ---\n");
    printf("Using equation: v = u + at\n\n");

    printf("Enter initial velocity (u): ");
    if (scanf("%lf", &u) != 1) {
        printf("Invalid input for initial velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter acceleration (a): ");
    if (scanf("%lf", &a) != 1) {
        printf("Invalid input for acceleration.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter time (t): ");
    if (scanf("%lf", &t) != 1) {
        printf("Invalid input for time.\n");
        clear_input_buffer();
        return;
    }

    double v = u + (a * t);

    printf("\nCalculation:\n");
    printf("v = u + at\n");
    printf("v = %.2f + (%.2f × %.2f)\n", u, a, t);
    printf("v = %.2f + %.2f\n", u, a * t);
    printf("v = %.2f\n\n", v);
}

void calculate_acceleration(void) {
    double u, v, t;

    printf("\n--- Acceleration Calculator ---\n");
    printf("Using equation: a = (v - u) / t\n\n");

    printf("Enter initial velocity (u): ");
    if (scanf("%lf", &u) != 1) {
        printf("Invalid input for initial velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter final velocity (v): ");
    if (scanf("%lf", &v) != 1) {
        printf("Invalid input for final velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter time (t): ");
    if (scanf("%lf", &t) != 1) {
        printf("Invalid input for time.\n");
        clear_input_buffer();
        return;
    }

    if (t == 0) {
        printf("Error: Time cannot be zero.\n\n");
        return;
    }

    double a = (v - u) / t;

    printf("\nCalculation:\n");
    printf("a = (v - u) / t\n");
    printf("a = (%.2f - %.2f) / %.2f\n", v, u, t);
    printf("a = %.2f / %.2f\n", v - u, t);
    printf("a = %.2f\n\n", a);
}

void calculate_displacement(void) {
    double u, v, t;

    printf("\n--- Displacement Calculator ---\n");
    printf("Using equation: s = (u + v) * t / 2\n\n");

    printf("Enter initial velocity (u): ");
    if (scanf("%lf", &u) != 1) {
        printf("Invalid input for initial velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter final velocity (v): ");
    if (scanf("%lf", &v) != 1) {
        printf("Invalid input for final velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter time (t): ");
    if (scanf("%lf", &t) != 1) {
        printf("Invalid input for time.\n");
        clear_input_buffer();
        return;
    }

    double s = (u + v) * t / 2;

    printf("\nCalculation:\n");
    printf("s = (u + v) * t / 2\n");
    printf("s = (%.2f + %.2f) * %.2f / 2\n", u, v, t);
    printf("s = %.2f * %.2f / 2\n", u + v, t);
    printf("s = %.2f\n\n", s);
}

void calculate_time(void) {
    double u, v, a;

    printf("\n--- Time Calculator ---\n");
    printf("Using equation: t = (v - u) / a\n\n");

    printf("Enter initial velocity (u): ");
    if (scanf("%lf", &u) != 1) {
        printf("Invalid input for initial velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter final velocity (v): ");
    if (scanf("%lf", &v) != 1) {
        printf("Invalid input for final velocity.\n");
        clear_input_buffer();
        return;
    }

    printf("Enter acceleration (a): ");
    if (scanf("%lf", &a) != 1) {
        printf("Invalid input for acceleration.\n");
        clear_input_buffer();
        return;
    }

    if (a == 0) {
        printf("Error: Acceleration cannot be zero.\n\n");
        return;
    }

    double t = (v - u) / a;

    printf("\nCalculation:\n");
    printf("t = (v - u) / a\n");
    printf("t = (%.2f - %.2f) / %.2f\n", v, u, a);
    printf("t = %.2f / %.2f\n", v - u, a);
    printf("t = %.2f\n\n", t);
}

bool continue_program(void) {
    char choice;

    printf("Would you like to perform another calculation? (y/n): ");
    if (scanf(" %c", &choice) != 1) {
        return false;
    }

    choice = tolower(choice);
    return (choice == 'y' || choice == 'yes');
}

void clear_input_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}
