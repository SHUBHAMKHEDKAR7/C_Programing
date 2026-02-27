#include<stdio.h>
#include<string.h>
int main()
{
    char s1[10],s2[10];
    printf("enter your first string\n");
    fgets(s1,sizeof(s1),stdin);
    
    s1[strcspn(s1,"\n")]='\0';
    
    printf("enter second string\n");
    fgets(s2, sizeof(s2),stdin);
    
    s2[strcspn(s2,"\n")]='\0';
    
    int result=strcmp(s1,s2);
    
    
if (result==0){
    printf("Strings are identical.");
}
else if(result>0)
{
    printf("s1 is greter than s2");
}
else
{
    printf("s2 is greater than s1");
}
}