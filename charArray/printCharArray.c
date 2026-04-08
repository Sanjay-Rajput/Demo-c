#include<stdio.h>
int main()
{
    char x[5];
    printf("enter five char");
    for (int i = 0; i < 5; i++)
    {
        scanf("%c", &x[i]);
    }
    printf("show data");
    for (int i = 0; i < 5; i++)
    {
        printf("%c", x[i]);
    }
    
    
}