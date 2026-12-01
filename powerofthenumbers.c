#include<stdio.h>
int main(){
    int i=1,a,b,power=1;  
    printf("Enter the base: ");
    scanf("%d",&a);
    printf("Enter the power: ");
    scanf("%d",&b);
    while(i<=b){
        i++;
        power=power*a;
    }
    printf("%d raised to the power %d is %d",a,b,power );
    return 0;
}