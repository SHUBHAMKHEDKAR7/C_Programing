#include<stdio.h>
int main()
{
    int a;
    int b;
    int *p1;
    int *p2;
    
    printf("enter the value of a:");
    scanf("%d",&a);
    
    printf("enter the value of b:");
    scanf("%d",&b);
    
    p1=&a;
    p2=&b;
    int *pc;
    int c= a*b;
    pc=&c;
    
    printf("multiplication is %d",*pc);
}