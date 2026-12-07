// 점화식 : dp[i] = max(dp[i - 2] + nums[i], dp[i - 1])

int rob(int* nums, int nums_size) {
	if (nums_size == 1) { return nums[0]; }

	int prev = nums[0];
	int cur = (nums[1] > nums[0]) ? nums[1] : nums[0];

	for (int i = 2; i < nums_size; i++) {
		int next = prev + nums[i];
		prev = cur;
		if (next > cur) {
			cur = next;
		}
	}

	return cur;
}
