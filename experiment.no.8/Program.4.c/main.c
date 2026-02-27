#include <stdio.h>

int main() {
    int n;

    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n], copy[n]; 

    printf("\nEnter %d elements for the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
        copy[i] = arr[i]; 
    }

    
    printf("\nThe elements of the original array are:\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d: %d\n", i + 1, arr[i]);
    }

    
    printf("\nThe elements of the copied array are:\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d: %d\n", i + 1, copy[i]);
    }

    return 0;
}
