#include <stdio.h>

int main() {
    int n;
    int sum = 0;
    float average;

    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; 

    
    printf("Enter %d elements for the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i]; 
    }

    
    average = (float)sum / n;

    
    printf("The elements of the array with their positions are:\n");
    for (int i = 0; i < n; i++) {
        printf("Position %d: %d\n", i, arr[i]);
    }

    
    printf("The sum of the array elements is: %d\n", sum);
    printf("The average of the array elements is: %.2f\n", average);

    return 0;
}
