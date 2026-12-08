#include <stdlib.h>

// 점화식 : dp[a] = min( dp[a - coin] + 1 ) for all possible coins where coin <= a

int coinChange(int* coins, int coins_size, int amount) {
	int INF = amount + 1;
	int* min_coins = (int*)malloc((amount + 1) * sizeof(int));

	min_coins[0] = 0;

	for (int cur = 1; cur <= amount; cur++) {
		min_coins[cur] = INF;
		for (int i = 0; i < coins_size; i++) {
			int rest = cur - coins[i];
			if (rest >= 0 && min_coins[rest] + 1 < min_coins[cur]) {
				min_coins[cur] = min_coins[rest] + 1;
			}
		}
	}

	int result = min_coins[amount];
	free(min_coins);

	return (result == INF) ? -1 : result;
}

/*
 * greedy:
 *	- 가장 큰 동전부터 가능한 만큼 사용하며 내려가는 방식이지만, 최적해를 보장하지 않는다.
 *	- coins가 이미 정렬되어 있다면 O(n)
 * 	- 작은 동전부터 나열했을 때 각 동전이 바로 아래 동전의 배수라면 최적해가 보장된다.
 * DP:
 * 	- 마지막에 쓴 동전을 알 수 없으므로 모든 동전을 빼 보고 최솟값을 취한다.
 * 	- 같은 부분 문제 dp[a - coin]가 여러 번 필요하므로 배열에 저장해 재사용한다.
 *	- 시간 O(amount * n), 공간 O(amount).
 */
