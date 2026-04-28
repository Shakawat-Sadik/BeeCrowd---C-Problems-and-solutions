#include <stdio.h>
int main(){
    int binary, decimal, i;
    int binary_set[2] = {'0', '1'};
    scanf("%d", &decimal);

    for(i = 0; i <= decimal; i++){
        binary += binary_set[i];
        printf("binary = %d", binary);
    }
    return 0;
}
