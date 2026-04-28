/*
beecrowd | 1044
Multiples
Adapted by Neilor Tonin, URI  Brazil

Timelimit: 1
Read two integer values (A and B). After, the program should print the message "Sao Multiplos" (are multiples) or "Nao sao Multiplos" (aren’t multiples), corresponding to the read values.

Input
The input has two integer numbers.

Output
Print the relative message to the input as stated above.

Input Sample	Output Sample
6 24

Sao Multiplos

6 25

Nao sao Multiplos
*/

#include <stdio.h>
int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    if (a == 0 || b == 0){ // || a == 1 || b == 1
        printf("Nao sao Multiplos\n");
    } else if (b % a == 0 || a % b == 0){
        printf("Sao Multiplos\n");
    }
    else {
        printf("Nao sao Multiplos\n");
    }
    return 0;
}
