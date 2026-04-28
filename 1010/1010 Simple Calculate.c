#include <stdio.h>

int main(){
    char prod[99];
    int qty;
    double price, total = 0;

    for(int i = 0; i < 2; i++){
        scanf("%s %d %lf", prod, &qty, &price);
        total += qty * price;
    }

    printf("VALOR A PAGAR: R$ %.2lf\n", total);
    return 0;
}
