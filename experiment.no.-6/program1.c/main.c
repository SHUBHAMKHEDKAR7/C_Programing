#include<stdio.h>
int main()
{
    int a;
    printf("enter the value of a");
    scanf("%d",&a);
    
    if(a>0){
        printf("the a is positive\n");
    }
    else if(a<0){
        printf("the a is negetive\n");
    }
    else {
        printf("the a is zero\n");
    }
}