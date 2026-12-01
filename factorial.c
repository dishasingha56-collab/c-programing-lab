#include<stdio.h>
int main()
{
   int product=1,i,n;
   printf("Enter the number: ");
   scanf("%d",&n);
   for(i=1;i<=n;i++)
   product=product*i;
   printf("The factorial of the number is: %d",product);
    return 0;
}
