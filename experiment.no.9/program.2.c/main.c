#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int length;
    
    printf("enter a string:");
    
    fgets(str,sizeof(str),stdin);
    
    str[strcspn(str,"\n")]='\0';
    length=strlen(str);
    
    printf("the total number of character in the string is;%d\n", length);
    
}