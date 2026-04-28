#include <stdio.h>
int str_length(char str[]){
    int i;
    int len = 0; //= sizeof(str[])/sizeof(str[0]);
    for (i = 0; str[i] != '\0'; i++){
        len++;
    }
    return len;
}

int main (){
    char country [100];
    int len;
    while(1 == scanf("%s", country)){
        len = str_length(country);
        printf("Length: %d\n", len);
    }
    return 0;
}
