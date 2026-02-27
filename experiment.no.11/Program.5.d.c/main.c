#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int count = 0;
    char *ptr;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    ptr = str;
    while ((ptr = strstr(ptr, "the")) != NULL) {
        count++;
        ptr++;  
    }

    printf("The total number of occurrences of 'the' is: %d\n", count);

    return 0;
}
