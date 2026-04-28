#include <stdio.h>
int a, b, c;
int main() {
    scanf("%d %d %d", &a, &b, &c);
    int i = (a<b && a<c)? a:(b<c)? b:c;
    while(i < a || i < b || i < c){
        i++;
    }
    printf("%d oh o maior", i);
    return 0;
}
