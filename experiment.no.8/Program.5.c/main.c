#include <stdio.h>

int main() {
    int n, i, even_sum = 0, odd_sum = 0;

   
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    
    int arr[n];

    
    printf("Enter %d elements of the array:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        
        if (arr[i] % 2 == 0) {
            even_sum += arr[i];
        } else {
            odd_sum += arr[i];
        }
    }

    
    printf("Sum of even elements: %d\n", even_sum);
    printf("Sum of odd elements: %d\n", odd_sum);

    return 0;
}
