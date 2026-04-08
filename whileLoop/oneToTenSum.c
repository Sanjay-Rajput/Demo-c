#include<stdio.h>
void main(){
    int sum = 0;
    int a = 1;

    while(a <= 10)
    {
        sum = sum + a;
        a++;
    }

    printf("The sum of numbers from 1 to 10 is: %d\n", sum);
}