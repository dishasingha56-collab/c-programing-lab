#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of the rows: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=i;j++){
            // if(n%2!=0){
            //      printf("%d",j);
            // }
            // else if()
            int d=a+64;
            char ch=(char)d;
            a++;
            // printf("%c ",d);
            if(i%2!=0){
                printf("%d ",j);
            }
            else{
                printf("%c ",d);
            }


        }
        printf("\n");
    }
    return 0;
}