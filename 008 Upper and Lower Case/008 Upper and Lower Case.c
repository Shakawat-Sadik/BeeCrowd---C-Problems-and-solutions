#include <stdio.h>
int main() {
    char zebra;
    printf("Enter any letter: \n");
    scanf("%c", &zebra);
    if (zebra >= 'a' && zebra <= 'z') {
        printf("Letter in lower case\n");
    } else if (zebra >= 'A' && zebra <= 'Z') {
        printf("Letter in upper case\n");
    } else {
        printf("The fuck is not a pure English letter\n");
    }
    return 0;
}