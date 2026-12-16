#include <iostream>
#include <vector>

using namespace std;

int main() {
	cin.tie();
	ios_base::sync_with_stdio(false);

	int N, M; cin >> N >> M;
	vector<int> sums(N);
	for (int i = 0; i < N; i++) {
		cin >> sums.at(i);
		if (i > 0) sums.at(i) += sums.at(i - 1);
	}
	vector<int> answer(M);
	for (int m = 0; m < M; m++) {
		int i, j; cin >> i >> j;
		answer.at(m) = sums.at(j - 1) - (i == 1 ? 0 : sums.at(i - 2));
	}

	for (int ans : answer) cout << ans << "\n";

	return 0;
}