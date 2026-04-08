#include<stdio.h>
void main()
{
    int i = 1;

    up:
    printf("%d\n", i);
    i++;
    if (i <= 10)
    {
        goto up;
    }
    
}