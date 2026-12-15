// 2차원 점화식
// dp[r][c] = dp[r - 1][c] + dp[r][c - 1]

// 1차원 점화식
// dp[c] = dp[c] + dp[c - 1]


#include <stdlib.h>

int uniquePaths(int m, int n) {
        int* dp = malloc(n * sizeof(int));
        for (int c = 0; c < n; c++) {
                dp[c] = 1;
        }

        for (int r = 1; r < m; r++) {
                for (int c = 1; c < n; c++) {
			// dp[c] : 윗 칸, dp[c - 1] : 왼쪽 칸
                        dp[c] += dp[c - 1];
                }
        }

        int result = dp[n - 1];
        free(dp);
        return result;
}
