#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <time.h>

int main () {
    int u, v, a, d, t, S, cont;
    char select;
    srand(time(NULL));

    printf ("========= Linear Motion equations in physics =========\n\n");
    printf ("What do you want to calculate?\n");
    printf ("1. Intial velocity (u)\n");
    printf ("2. Final Velocity (v)\n");
    printf ("3. Acceleration (a)\n");
    printf ("4. Reverse Acceleration (d)\n");
    printf ("5. Displacement (S)\n");
    printf ("6. Time (t)\n\nType the number to choose one: ");
    scanf (" %c", &select);

    cont = 1;
    while (cont){
        if (select == 49 || select == 85 || select == 117){ //Alternatively, I could write `if (select == '1' || select == 'u' || select == 'U'){}`
            printf ("---------------------------------------------------\nInitial Velocity\n---------------------------------------------------\n");
            printf ("Which values do you have?\n\nv = ");
            scanf (" %d", &v);
            printf ("a = ");
            scanf (" %d", &a);
            printf ("d = ");
            scanf (" %d", &d);
            printf ("S = ");
            scanf (" %d", &S);
            printf ("t = ");
            scanf (" %d", &t);

            if (a != 0 && t != 0 && v != 0) {
                printf ("\nu = v - at\n  = %d - %d x %d\n  = %d - %d\n  = %d\n", v, a, t, v, a*t, v-a*t);
                int key = getch();
                while ((getch()) != '\n');
                int choice = rand() % 5;
                switch (choice) {
                    case 0:
                        printf ("Want more?");
                        break;
                    case 1:
                        printf ("Any other question?");
                        break;
                    case 2:
                        printf ("Have anything left in mind?");
                        break;
                    case 3:
                        printf ("How else may I help you?");
                        break;
                    case 4:
                        printf ("Ask me more...");
                    }
                if (key == 13) {
                    continue;
                } else if (key == 27) {
                    cont = 0;
                }
            } else if (a != 0 && S != 0 && v != 0) {
                break;
            }
        }
        else {
            printf("Please write something I can understand :'(\n");
            cont = 0;
        }


    }

    return 0;

}
