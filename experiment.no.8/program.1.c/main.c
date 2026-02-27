#include <stdio.h>

int main() {
    int arr[10]; 

    
    printf("Enter 10 elements for the array:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    
    printf("\nThe elements of the array are:\n");
    for (int i = 0; i < 10; i++) {
        printf("Element %d: %d\n", i + 1, arr[i]);
    }

    return 0;
}
