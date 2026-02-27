#include<stdio.h>
int main()
{
    int a;
    printf("enter the value of a");
    scanf("%d", &a);
    if(a%2==0){
        printf("the a%dis even");
    }
    else{
        printf("the a%dis odd");
    }
}