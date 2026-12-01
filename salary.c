#include<stdio.h>
int main()
{
    float x,HRA,DA,gross, tax,net_salary; //x is the basic salary//
    printf("Enter x: ");
    scanf("%f",&x);
    HRA = 0.10*x;
    DA = 0.05*x;
    gross =  x + HRA + DA;
    if(x>=20000){
        tax=0.10*gross;
    }else{
        tax=0.07*gross;
    }
    
    net_salary = gross-tax;
    printf("net_salary: %.2f\n",net_salary);




    return 0;
}
