#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100];
    int length;
    
    printf("enter your character ");
    fgets(s1,sizeof(s1),stdin);
    s1[strcspn(s1,"\n")]='\0';
    
    length=strlen(s1);
    
    printf("the total no. of character is:%d\n", length);
}