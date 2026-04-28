#include <stdio.h>
int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
int main() {
    printf("===== Array Order =====\n\n");
    for (int i = 0; i < 10; i++){
        printf ("Case %d = %d\n", i, arr[i]);
    }

    printf("\n----------------------------------------\n");

    printf("\n===== Reverse Array Order ===== \n\n");
    for (int i = 0, j = 9; i < 10, j >= 0; i++, j--){
        printf("Case %d = %d\n", i, arr[j]);
    }
    return 0;
}
