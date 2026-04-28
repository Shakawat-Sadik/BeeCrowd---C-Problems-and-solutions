#include <stdio.h>
int main(){
    char name[100];
    double salary, sale, total;

    scanf("%s", name);  // & not needed for string type char
    scanf("%lf", &salary);
    scanf("%lf", &sale);

    total = salary + (sale*0.15);
    printf("TOTAL = R$ %0.2lf\n", total);

    return 0;
}
