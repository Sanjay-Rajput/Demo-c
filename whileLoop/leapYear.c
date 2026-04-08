#include<stdio.h>
void main(){
    int bith_year;
    int current_year = 2026;

    printf("Enter your birth year:");
    scanf("%d", &bith_year);

    while (current_year >= bith_year)
    {
        if (bith_year%4 == 0)
        {
            printf("%d\n", bith_year);
        }
        
        bith_year++;
    }
    
}