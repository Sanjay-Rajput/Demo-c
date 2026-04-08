#include<stdio.h>
void main()
{
    int r, n, s = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    int w = n;
    while (n>0)
    {
        r = n%10;
        s = (s*s*s) + r;
        n = n/10;
    }
    if (w == s)
    {
        printf("The number is an Armstrong number.");
    }
    else
    {
        printf("The number is not an Armstrong number.");
    }

}