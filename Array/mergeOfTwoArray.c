#include<stdio.h>
void main()
{
    int arr1[5] = {1, 2, 3, 4, 5};
    int arr2[5] = {6, 7, 8, 9, 10};
    int mergedArr[10];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        mergedArr[i] = arr1[i];
    }

    for ( j = 0; j < 5; j++)
    {
        mergedArr[i + j] = arr2[j];
    }

    printf("Merged array is:\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d\n", mergedArr[i]);
    }
   
    
}