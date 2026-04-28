#include <stdio.h>
int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
int arr2[10];
int main() {
    /*printf("===== Array Order =====\n\n");
    for (int i = 0; i < 10; i++){
        arr[i] = arr2 [i];
        printf ();
    }

    printf("\n----------------------------------------\n");
*/

    printf("\n===== Reverse Array Order ===== \n\n");
    for (int i = 0, j = 9; i < 10; i++, j--){
        arr2[j] = arr[i];
    }

    for (int i = 0; i < 10; i++){
        arr[i] = arr2[i];
        printf ("%d\n", arr[i]);
    }

    return 0;
}
