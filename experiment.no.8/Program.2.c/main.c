#include <stdio.h>

int main() {
    int n;

    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; 

    
    printf("\nEnter %d elements for the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    
    printf("\nThe elements of the array with their positions are:\n");
    for (int i = 0; i < n; i++) {
        printf("Position %d: %d\n", i, arr[i]);
    }

    return 0;
}
