
#include <stdio.h>
#define MAX 100

int main() {
    int n, W, wt[MAX], val[MAX];
    int order[MAX], dp[MAX+1][1001];
    int i, j, temp;

    printf("Enter number of items: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) return 1;

    printf("Enter weights:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &wt[i]);

    printf("Enter profits:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &val[i]);

    printf("Enter capacity: ");
    scanf("%d", &W);

    if (W < 0 || W > 1000) return 1;

    for (i = 0; i < n; i++) {
        if (wt[i] <= 0 || val[i] < 0) return 1;
        order[i] = i;
    }

    // Greedy Approach
    for (i = 0; i < n-1; i++) {
        for (j = i+1; j < n; j++) {
            int a = order[i], b = order[j];
            if ((long long)val[b]*wt[a] >
                (long long)val[a]*wt[b]) {
                temp = order[i];
                order[i] = order[j];
                order[j] = temp;
            }
        }
    }

    int remaining = W, greedyProfit = 0;

    printf("\nGreedy Selected Items: ");
    for (i = 0; i < n; i++) {
        j = order[i];
        if (wt[j] <= remaining) {
            remaining -= wt[j];
            greedyProfit += val[j];
            printf("%d ", j+1);
        }
    }
    printf("\nGreedy Profit: %d\n", greedyProfit);

    // Dynamic Programming Approach
    for (i = 0; i <= n; i++) {
        for (j = 0; j <= W; j++) {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (wt[i-1] <= j) {
                int include = val[i-1] +
                    dp[i-1][j-wt[i-1]];
                int exclude = dp[i-1][j];
                dp[i][j] = include > exclude ?
                           include : exclude;
            }
            else
                dp[i][j] = dp[i-1][j];
        }
    }

    printf("\nDP Maximum Profit: %d\n", dp[n][W]);

    printf("DP Selected Items: ");
    j = W;
    for (i = n; i > 0; i--) {
        if (dp[i][j] != dp[i-1][j]) {
            printf("%d ", i);
            j -= wt[i-1];
        }
    }
    printf("\n");

    return 0;
}
