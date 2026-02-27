#include<stdio.h>
int main()
{
    int principle, rate, n,time,simple_interest, compound_interest;
    printf("enter the value of principle");
    scanf("%d",&principle);
    
    printf("enter the value of rate");
    scanf("%d",&rate);
    
    printf("enter the value n");
    scanf("%d", &n);
    
    printf("enter the value of time");
    scanf("%d",&time);
    
    simple_interest= (principle*rate*time)/100;
    printf("simple_interest= %d", simple_interest);
    
    compound_interest=principle*pow((1+ rate/n),time);
    printf("compound_interest= %d", compound_interest);
    
    
}