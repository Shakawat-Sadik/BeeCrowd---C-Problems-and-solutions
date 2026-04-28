#include <stdio.h>
int main(){

    int a = 1;
    while (a <= 3){
        int b = 1;
        while (b <= 3) {
            int  c = 1;
            while (c <= 3) {
                if (a != b && b != c && c != a) {
                    printf ("%d, %d, %d\n", a, b, c);
                }
                c++;
                }
            b++;
            }
        a++;
        }

    return 0;
    }
