/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int a,b,c;
    printf("enter the three number ");
    scanf("%d %d %d",&a,&b,&c);
    
    if(a>b&&a>c){
        printf("a is greter :%d",a);
    }
    else if (b>a&&b>c){
        printf("b is greter:%d",b);
    }
    else if(c>a&&c>b){
        printf("c is greter:%d",c);
    }
    else{
        printf("invalid enter again");
        
    }
}
