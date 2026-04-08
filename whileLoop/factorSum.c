#include<stdio.h>
void main()
{
	int num, count = 0;
	printf("enter number");
	scanf("%d", &num);

	for(int i = 1; i <= num; i++)
	{
	  if(num % i == 0 )
	  {
        if (i != num)
        {
            count = count + i;
        }
        
	  }	
	}
    if (count == num)
    {
        printf("perfect number.");
    }
    else
    {
        printf("not a perfect number.");
    }

}