#include <stdio.h>
int main(){
    int a,n,r=0;
    printf("Enter the digit: ");
    scanf("%d",&n);
    while(n>9){
        a=0;
        while(n>0){
            a=a+(n%10);
            n=n/10;
        }
        n=a;
    }
    printf("sum =%d\n",n);
    return 0;
}