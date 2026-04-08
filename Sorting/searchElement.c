#include<stdio.h>
void main()
{
    int arr[5] = {1,2,3,4,5}, val, i, exiest = 0;
    printf("enetr");
    scanf("%d", &val);

    for(i = 0; i < 5; i++)
    {
        if (arr[i] == val)
        {
            exiest++;
        }
        
    }
    if (exiest != 0)
    {
        printf("its exiest");
    }
    else
    {
        printf("not found");
    }
    
}