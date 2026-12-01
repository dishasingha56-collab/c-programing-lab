#include<stdio.h>
int main()
{
    int n,product=1,i;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        product=product*i;
        printf("The factorial of %d is: %d\n",i,product);
    }
    return 0;
}
