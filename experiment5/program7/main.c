
#include <stdio.h>

int main() {
    int tenCoins, fiveCoins, twoCoins, oneCoins;
    int totalAmount;

    // Ask for the number of each coin
    printf("Enter the number of 10-value coins: ");
    scanf("%d", &tenCoins);

    printf("Enter the number of 5-value coins: ");
    scanf("%d", &fiveCoins);

    printf("Enter the number of 2-value coins: ");
    scanf("%d", &twoCoins);

    printf("Enter the number of 1-value coins: ");
    scanf("%d", &oneCoins);

    // Calculate total amount
    totalAmount = (tenCoins * 10) + (fiveCoins * 5) + (twoCoins * 2) + (oneCoins * 1);

    // Display the total amount
    printf("Total amount in the piggy bank: %d\n", totalAmount);

    return 0;
}
