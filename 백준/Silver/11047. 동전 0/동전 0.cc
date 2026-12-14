#include <iostream>
#include <vector>

using namespace std;

int main() {
	cin.tie();
	std::ios_base::sync_with_stdio(false);

	int N, K, answer = 0;
	cin >> N >> K;
	vector<int> coins(N);
	for (int i = 0; i < N; i++) {
		cin >> coins.at(i);
	}

	int idx = N - 1;
	while (K > 0) {
		if (K >= coins.at(idx)) {
			int num = (K - (K % coins.at(idx))) / coins.at(idx);
			K -= num * coins.at(idx);
			answer += num;
		}
		idx--;
	}
	
	cout << answer;

	return 0;
}