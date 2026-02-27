#include <stdio.h>

int main() {
    int n, i, search, found = 0;

    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    
    int arr[n];

    
    printf("Enter %d elements of the array:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    printf("Enter the number to search: ");
    scanf("%d", &search);

    
    for (i = 0; i < n; i++) {
        if (arr[i] == search) {
            printf("Number %d found at position %d (index %d).\n", search, i + 1, i);
            found = 1;
            break;
        }
    }

    
    if (!found) {
        printf("Number %d not found in the array.\n", search);
    }

    return 0;
}

