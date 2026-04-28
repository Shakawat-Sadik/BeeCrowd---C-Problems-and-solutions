#include <stdio.h>
int main(){
    int ft_marks[] = {83, 86, 97, 95, 93, 95, 86, 52, 49, 41, 42, 47, 90, 59, 63, 86, 40, 46, 92, 56, 51, 48, 67, 49, 42, 90,42, 83, 47, 95, 69, 82, 82, 58, 69, 67, 53, 56, 71, 62};
    int st_marks[] = {86, 97, 95, 93, 95, 86, 52, 49, 41, 42, 47, 90, 59, 63, 86, 40, 46, 92, 56, 51, 48, 67, 49, 42, 90,42, 83, 47, 95, 69, 82, 82, 58, 69, 67, 53, 56, 71, 62, 49};
    int finalt_marks[] = {87, 64, 91, 43, 89, 66, 58, 73, 99, 81, 100, 64, 55, 69, 85, 81, 80, 67, 88, 71, 62, 78, 58, 66, 98, 75, 86, 90, 80, 85, 100, 64, 55, 69, 85, 81, 80, 67, 88, 71};

    printf("Roll no.\tTotal Marks\n");
    printf("------------------------\n\n");

    int J = sizeof(ft_marks)/sizeof(ft_marks[0]);
    double Total_Marks[J];
    for (int i = 0; i < J; i++) {
        Total_Marks[i] = ft_marks[i]*.4 + st_marks[i]*.4 + finalt_marks[i]*.2;
        printf("\t%d\t%.0lf\n", i+1, Total_Marks[i]);
    }
    printf("\n\n---------------------------------------\n\n");
    int count = 0;
    for (int i = 0; i <= 40; i++){
        for ()
        n += count;
    }
    return 0;
    /*
    int i = sizeof(ft_marks)/sizeof(ft_marks[0]);
    int j = sizeof(st_marks)/sizeof(st_marks[0]);
    int k = sizeof(finalt_marks)/sizeof(finalt_marks[0]);

    printf("Size of ft_marks: %d\n", i);
    printf("Size of st_marks: %d\n", j);
    printf("Size of finalt_marks: %d\n", k);
    */
}

