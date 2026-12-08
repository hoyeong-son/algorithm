#include <stdlib.h>

int lengthOfLIS(int* nums, int nums_size) {
        int* dp = (int*)malloc(nums_size * sizeof(int));
        int max_length = 1;

        for (int i = 0; i < nums_size; i++) {
                dp[i] = 1;

                for (int j = 0; j < i; j++) {
                        if (nums[j] < nums[i] && dp[j] + 1 > dp[i]) {
                                dp[i] = dp[j] + 1;
                        }
                }

                if (dp[i] > max_length) { max_length = dp[i]; }
        }

        free(dp);

        return max_length;
}
