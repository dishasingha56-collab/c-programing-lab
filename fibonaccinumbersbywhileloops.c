#include<stdio.h>
int main(){
    int i=1,sum,a=0,b=1,n;
    printf("Enter the number: ");
    scanf("%d",&n);
    while(i<=n){
        sum=a+b;
        a=b;
        b=sum;
        i++;
    }
    printf("The fibonacci number of %d is: %d",n,sum);
    return 0;

}