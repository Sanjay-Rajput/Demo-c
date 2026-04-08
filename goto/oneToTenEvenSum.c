#include<stdio.h>
void main()
{
    int i = 1, sum = 0;

    up:
    if (i <= 10)
    {
        if (i%2 == 0)
        {
            sum = sum + i;
        }
        
        i++;
        goto up;
    }
    printf("%d", sum);
    
}