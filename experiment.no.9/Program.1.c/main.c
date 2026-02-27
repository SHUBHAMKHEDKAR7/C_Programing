#include <stdio.h>
#include<string.h>

int main() {
    char s1[100]; 

   
    printf("Enter your name: ");
    
   
    fgets(s1, sizeof(s1), stdin);

    
    printf("your name is: %s", s1);

    return 0;
}