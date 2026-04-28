#include <stdio.h>

int main() {
    int n =1;

    while (n<10) {
        printf ("%d\n", n);
        //n++; Result is 1\n...\n9\n\n10 if alone.
        n++; // Result is 1\n3\n5\n7\n9\n\n11(eleven) because... (0)
        if (n % 2 == 0){
            //n++; would set an Infinite loop if alone. But would be 1\n...\n9\n\n10 ... (2)
            n++; //... sets a condition to add 1 to n and continue if n is an even number.
            continue;
        }
         //n++; would set an Infinite loop if alone (1)
         //n++;... if another n++ were here (2)
    }

    printf("\n%d\n", n++);

    return 0;
}
