#include<stdio.h>
int main(){
    int n,i,sum=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(i=1;i<n;i++){
        if(n%i == 0){
            sum=sum+i;
        }
    }
    if(sum == n){
        printf("Yes,the number is perfect");
    }
    else{
        printf("No,the number is not perfect");
    }
    return 0;
}