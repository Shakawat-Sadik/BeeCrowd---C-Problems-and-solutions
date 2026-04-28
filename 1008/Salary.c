#include <stdio.h>
#include <conio.h>

int main () {
    int cont = 1;
    while (cont) {

        int number_of_employee, worked_hour;
        double hourly_rate;
        scanf("%d", &number_of_employee);
        scanf("%d", &worked_hour);
        scanf("%lf", &hourly_rate);

        printf("NUMBER = %d\nSALARY = U$ %0.2lf\n", number_of_employee, worked_hour*hourly_rate);

        int key = getch();
        if (key == 10 || key == 13) {
            printf ("\n");
        } else if (key == 224) {
            int sp_key = getch();
            if (sp_key == 79) {
                system ("cls");
            }
        } else if (key == 27) {
            cont = 0;
            break;
        }
    }

    return 0;
}
