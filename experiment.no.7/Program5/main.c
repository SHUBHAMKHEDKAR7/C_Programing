#include <stdio.h>

int main() {
    int sum = 0;

    for (int i = 0; i <= 100; i++) {
        if (i % 4 == 0) {
            sum += i; 
        }
    }

    printf("The sum of all numbers from 0 to 100 divisible by 4 is: %d\n", sum);

    return 0;
}