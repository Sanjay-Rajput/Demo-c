#include<stdio.h>
void main()
{
    int i = 1, num, fact = 1;
    printf("Enter number");
    scanf("%d", &num);

    while (i <= num)
    {
        fact = fact * i;
        i++;
    }
    printf("factorial of given number:%d", fact);
    
}