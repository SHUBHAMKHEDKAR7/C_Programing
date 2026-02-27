#include <stdio.h>

int main() {
    int sum = 0;
    int i;

    // Loop through numbers 1 to 10 and calculate the sum
    for(i = 1; i <= 10; i++) {
        sum += i; // Add current number to sum
    }

    // Print the sum
    printf("The sum of numbers from 1 to 10 is: %d\n", sum);

    return 0;
}
