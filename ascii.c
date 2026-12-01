#include<stdio.h>
int main(){
    int i=65;
    char ch;
    while(i<=90){
        i++;
    
     char ch = (char)i;
    printf("%c ->",ch);
    printf("%d\n",i);
    }
    return 0;

}