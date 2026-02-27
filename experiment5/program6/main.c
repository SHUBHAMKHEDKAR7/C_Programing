#include<stdio.h>
int main()
{
    int basic_salary=15000,hra,da,net_salary;
    printf("basic salary = %d\n", basic_salary);
    
    hra=0.2*basic_salary;
    
    da=0.3*basic_salary;
    
    printf("hra=%d\n",hra);
    
    printf("da=%d\n",da);
    
    net_salary= hra+da+basic_salary;
    
    printf("net_salary=%d\n",net_salary);
    
}