#include <stdio.h>
#include <time.h>
#include <conio.h>
#include <stdlib.h>

int main () {
    srand(time(NULL));
    int cont = 1;

    while (cont) {
        int num = (rand() % 3701) +6000;
        printf ("Between 6k - 9k, Choosing ...\n%d\n", num);

        int key = getch();
        if (key == 10 || key == 13) {
            cont = 0;
            break;
        } else if (key == 224) {
            // Extended key prefix
            int specialKey = getch();
            if (specialKey == 79) {
                // END key
                system("cls");  // Clear the screen (Windows)
            }
        }
    }
    return 0;

}

