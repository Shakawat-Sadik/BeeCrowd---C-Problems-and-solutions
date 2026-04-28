#include <stdio.h>
int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
int i , j = 5, k, l = 5, m, n = 5, o, p = 5;
int main() {
    printf("===== Array Increment Loop =====\n\n");
    printf("i = j++\n");
    i = j;
    while (i < 9){
        i = j++;
        printf ("i = %d\n", i);
    }

    printf("\n");

    k = l;
    printf("k = ++l\n");
    while (k < 9){
        k = ++l;
        printf ("k = %d\n", k);
    }

    printf("\n----------------------------------------\n");

    printf("\n===== Array Decrement Loop ===== \n\n");
    printf("m = n--\n");
    m = n;
    while (m > 1){
        m = n--;
        printf ("m = %d\n", m);
    }

    printf("\n");

    printf("o = --p\n");
    o = p;
    while (o > 1){
        o = --p;
        printf ("o = %d\n", o);
    }

    return 0;
}
