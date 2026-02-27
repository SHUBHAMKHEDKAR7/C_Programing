#include<stdio.h>
int main()
{
    float a;
    float b;
    float *p1;
    float *p2;
    
    printf("enter the value of a:");
    scanf("%f",&a);
    
    printf("enter the value of b:");
    scanf("%f",&b);
    
    p1=&a;
    p2=&b;
    float *pc;
    float c=a-b;
    pc=&c;
    
    printf("subtraction is %.2f",*pc);
}