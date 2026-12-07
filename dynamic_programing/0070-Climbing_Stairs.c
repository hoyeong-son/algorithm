// ways(n)은 마지막에 1칸 이동, 2칸 이동 둘 중 하나이며, 두 경우는 서로 겹치지 않는다.
// 마지막에 1칸 이동하는 경우의 수 : ways(n - 1)
// 마지막에 2칸 이동하는 경우의 수 : ways(n - 2)
// 점화식 : ways(k) = ways(k - 1) + ways(k - 2)

int climbStairs(int n) {
	if (n <= 2) { return n; }
	// bottom-up
	int prev = 1; // ways(1)
	int cur = 2; // ways(2)
	for (int i = 3; i <= n; i++) {
		int next = cur + prev; // ways(k) = ways(k - 1) + ways(k - 2)
		prev = cur;
		cur = next;
	}
	return cur;
}
