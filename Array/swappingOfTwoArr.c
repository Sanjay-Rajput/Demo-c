#include<stdio.h>
void main()
{
    int arr1[5] = {1, 2, 3, 4, 5};
    int arr2[5] = {6, 7, 8, 9, 10};
    int i;    
    for (i = 0; i < 5; i++)
    {
        arr1[i] = arr1[i] + arr2[i];
        arr2[i] = arr1[i] - arr2[i];        
        arr1[i] = arr1[i] - arr2[i];
    }

    printf("Array 1:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d\n", arr1[i]);
    }
    printf("Array 2:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d\n", arr2[i]);
    }

    
}