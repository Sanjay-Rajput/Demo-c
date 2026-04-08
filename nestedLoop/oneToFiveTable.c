#include<stdio.h>
void main()
{
    int i, j;
    printf("One to Five Table:\n");
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 10; j++)
        {
            printf("%d\t", i * j);
        }
        printf("\n");
    }
}