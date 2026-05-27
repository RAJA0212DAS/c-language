#include <stdio.h>
#include <limits.h>

int minCoins(int coins[], int n, int amount) {
    int dp[amount + 1];

    dp[0] = 0;

    for (int i = 1; i <= amount; i++) {
        dp[i] = INT_MAX;

        for (int j = 0; j < n; j++) {
            if (coins[j] <= i && dp[i - coins[j]] != INT_MAX) {
                if (dp[i] > dp[i - coins[j]] + 1) {
                    dp[i] = dp[i - coins[j]] + 1;
                }
            }
        }
    }

    return dp[amount];
}

int main() {
    int n, amount;

    printf("Enter number of coins: ");
    scanf("%d", &n);

    int coins[n];
    printf("Enter coin values: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &coins[i]);

    printf("Enter amount: ");
    scanf("%d", &amount);

    int result = minCoins(coins, n, amount);

    if (result == INT_MAX)
        printf("Not possible\n");
    else
        printf("Minimum coins required = %d\n", result);

    return 0;
}