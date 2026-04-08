#include<stdio.h>
void main()
{
    int size, i;
    printf("Enter the size of the arrays: ");
    scanf("%d", &size);
    int arr1[size], arr2[size], sum[size];
    printf("Enter elements of first array:\n");
    for (i = 0; i < size; i++)
    {
        scanf("%d", &arr1[i]);
    }
    printf("Enter elements of second array:\n");
    for (i = 0; i < size; i++)
    {
        scanf("%d", &arr2[i]);
    }
    for (i = 0; i < size; i++)
    {
        sum[i] = arr1[i] + arr2[i];
    }
    printf("Sum of the arrays:\n");
    for (i = 0; i < size; i++)
    {
        printf("%d\n", sum[i]);
    }

}