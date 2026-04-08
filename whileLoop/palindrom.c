#include<stdio.h>
void main(){
    int r, n, s = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
    int w = n;
    while (w>0)
    {
        r = w%10;
        s = s*10 + r;
        w = w/10;
    }
    if (n == s)
    {
        printf("The number is a palindrome.");
    }
    else
    {
        printf("The number is not a palindrome.");
    }
    

}