#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <stdlib.h>

int main() {
    double x, y, z;

    int cont = 1;
    while (cont) {
        printf ("type x & y of logx(y):\n");
        scanf (" %lf %lf", &x, &y);

        z = log(y)/log(x);
        printf("logx(y) = %.2lf", z);

        printf("\nenter = continue\nesc = leave\nend = clear\n\n");

        int key = getch();
        if (key == 27) {
            cont = 0;
        } else if (key == 224) {
            int skey = getch();
            if (skey == 79){
                system("cls");
                printf("logx(y) = %.2lf", z);
            }
        }
    }
    return 0;
}
