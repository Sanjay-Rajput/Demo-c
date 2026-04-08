#include<stdio.h>
void main()
{
    int arr[6] = {1, 2, 3, 4, 5, 6}, evenSum = 0, oddSum = 0;
    for (int i = 0; i < 6; i++)
    {
        if (i % 2 == 0)
        {
            evenSum = evenSum + arr[i];
        }
        else
        {
            oddSum = oddSum + arr[i];
        }
    }
    printf("Sum of elements at even %d\n", evenSum);
    printf("Sum of elements at odd %d\n", oddSum);

}