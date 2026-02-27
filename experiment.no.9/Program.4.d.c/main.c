#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100];
    char s2[100];
    printf("enter your string to be copied s2:");
    fgets(s2,sizeof(s2), stdin);
    s2[strcspn(s2,"\n")]='\0';
    
    strcpy(s1,s2);
    printf("s2:%s\n",s2);
    printf("s1(after coping):%s\n",s1);
}