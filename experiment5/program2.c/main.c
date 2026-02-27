/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    float length, breadth,area;
    
    printf("enter the length of the room ");
    scanf("%f",&length);
    
    printf("enter the breadth of the room ");
    scanf("%f",&breadth);
    
    area=length*breadth;
    printf("the area of the room is:%.2f square unit\n",area);
}
