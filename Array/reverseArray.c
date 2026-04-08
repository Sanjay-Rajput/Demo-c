#include<stdio.h>
void main()
{
    int arr[5] = {1, 2, 3, 4, 5}, temp;

    for (int i = 0; i < 5; i++)
    {
        temp = arr[i];
        arr[i] = arr[5 - i - 1];
        arr[5 - i - 1] = temp;
    }

    printf("Reversed array is:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", arr[i]);
    }

}