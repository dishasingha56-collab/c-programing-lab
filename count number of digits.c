#include<stdio.h>
int main(){
    int n,count=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    while(n!=0){
        count++;
        n=n/10;
    }
    printf("Number of digis: %d",count);
    return 0;
}