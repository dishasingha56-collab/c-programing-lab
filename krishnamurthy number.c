#include<stdio.h>
int main(){
    int n,i,temp,sum=0,rem,fact;
    printf("Enter the number: ");
    scanf("%d",&n);
    temp=n;
    while(temp>0){
        rem=temp%10;
        fact=1;
        for(i=1;i<=rem;i++){
            fact=fact*i;
        }
    
    sum=sum+fact;
    temp=temp/10;
    }
    if(sum==n)
    printf("It is a krishnamurthy number");
    else
    printf("It is not a krishnamurthy number");
    return 0;

}