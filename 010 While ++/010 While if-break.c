#include <stdio.h>

int main() {
    int n =1;

    while (n<10) {
        printf ("%d\n", n);
        n++; // Result is  1\n\n2
        if (n % 2 == 0){
            //n++; would set an Infinite loop if alone. But would be 1\n2\n\n3 ... (2)
            break;
        }
         //n++; Result would be  1\n2\n\n2 (1)
         //n++;... if another n++ were here (2)
    }

    printf("\n%d\n", n++);

    return 0;
}
