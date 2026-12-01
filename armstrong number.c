#include<stdio.h>
int main(){
    int i,n,rem,temp ,digits=0,p,sum=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    temp=n;
    while(temp>0){
        digits++;
        temp /= 10;
    }
    temp=n;
    while(temp>0){
        rem=temp%10; 
    p=1;
    for(i=1;i<=digits;i++){
        p=p*rem;
    }

    sum=sum+p;
    temp=temp/10;
}
if(sum==n)
printf("Armstrong number");
else
printf("Not an Armstrong number");
   
    return 0;
}