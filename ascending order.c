#include<stdio.h>
int main(){
    int x,y,z,temp;
    printf("Enter x,y,z: ");
    scanf("%d%d%d", &x,&y,&z);

    if (x>y){
        temp = x;
        x = y;
        y = temp;
    }
    if (x>z){
        temp = x; 
        x = z;
        z = temp;
    }
    if (y>z){
        temp = y;
        y = z;
        z = temp;
    }
    printf("Ascending order: %d %d %d\n", x,y,z);
    
    return 0;
}





