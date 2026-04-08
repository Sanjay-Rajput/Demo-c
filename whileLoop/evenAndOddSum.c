#include<stdio.h>
void main(){
    int evenSum = 0;
    int oddSum = 0;
    int a = 1;

    while(a <= 10)
    {
        if (a%2 == 0)
        {
            evenSum = evenSum + a;
        }
        else
        {
            oddSum = oddSum + a;
        }
        a++;
    }

    printf("The sum of even numbers from 1 to 10 is: %d\n", evenSum);
    printf("The sum of odd numbers from 1 to 10 is: %d\n", oddSum);
}