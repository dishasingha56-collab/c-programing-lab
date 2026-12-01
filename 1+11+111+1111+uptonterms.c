#include<stdio.h>
int main()
{
    int i=1,n,term=10,c=0,b=1,p=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    while(i<=n){
        p=p+b;
        // b=b*d;
        c=b*term;
        b=c+1;

        i++;
        
        
    }
    printf("%d",p);

    return 0;
}
