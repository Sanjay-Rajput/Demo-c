#include<stdio.h>
void main()
{
    int num;
    int a = 1;
    printf("enter number");
    scanf("%d", &num);

    while(a<=10)

    {
        printf("%d\n", a * num);
        a++;
    }
}