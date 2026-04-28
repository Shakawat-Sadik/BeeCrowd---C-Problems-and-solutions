#include <stdio.h>
int main(){
    int numbers[10];
    for (int i = 0; i < 10;  i++ ){
        scanf("%d", &numbers[i]);
        printf ("\t%d\n", numbers[i]);
    }
    int n = sizeof(numbers)/sizeof(numbers[0]);
    int i, j;
    for (i = 0, j = NULL; i < n; i++ ){
        if (j < numbers [i]) j = numbers[i];
    }
    printf("The largest number is %d\n", j);

    for (i = 0, j = 0; i < n; i++ ){
        j = j + numbers[i];
    }
    printf("The sum of this array is %d\n", j);
    /*for (int i = 0; i < n; i++ ){
        while(i < 1){
            printf("{%d, ", numbers[i]);
            i++;
        }
        while (i < n-1){
            printf("%d, ", numbers[i]);
            i++;
        }
        while (i < n){
            printf("%d}", numbers[i]);
            i++;
        }
    }
    printf("\narray complete");*/
    return 0;
}
