#include<stdio.h>
#include<string.h>
int main()
{
    char str1[200];
    char str2[100];
    
    printf("enter your first string:");
    fgets(str1, sizeof(str1), stdin);
    
    str1[strcspn(str1, "\n")]='\0';
    
    printf("enter your second string:");
    fgets(str2,sizeof(str2), stdin);
    
    str2[strcspn(str2,"\n")]='\0';
    
    strcat(str1, str2);
    
    printf("the concetenated string is %s\n",str1);
    
}