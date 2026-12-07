// 점화식 : dp[i] = d[i - 1] + dp[i - 2]

int fib(int n) {
	if (n <= 1) { return n; }
	int prev = 0;
	int cur = 1;
	
	for (int i = 1; i < n; i++) {
		int next = cur + prev;
		prev = cur;
		cur = next;
	}

	return cur;
}
