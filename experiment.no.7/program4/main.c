#include<stdio.h>
int main()
{
    int a;
    float factorial = 1;
    
    printf("enter the value of a");
    scanf("%d", &a);
    
    if(a<=0){
        printf("factorial is not defined for negative number\n");
    }
    else{
        for(int i=1;i<=a;++i){
            
            factorial*=i;
        }
        printf("factorial of %d is= %f ", a,factorial);
    }
}