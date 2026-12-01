#include<stdio.h>
int main()
{
    int n ,sum=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    if(n%2==0){
        sum=-n/2;

    }
    else{
        sum=-n/2+n;
    }
    printf("The sum is: %d",sum);
    return 0;
}
