#include <iostream>
#include <vector>

using namespace std;

int main() {
	int T; cin >> T;
	vector<int> answer(T);
	for (int tc = 0; tc < T; tc++) {
		int n; cin >> n;
		vector<int> cond(n + 1);
		cond.at(1) = 1; // 1
		if (n > 1) cond.at(2) = 2; // 2, 1+1
		if (n > 2) cond.at(3) = 4; // 3, 2+1, 1+2, 1+1+1
		for (int i = 4; i <= n; i++) {
			cond.at(i) = cond.at(i - 1) + cond.at(i - 2) + cond.at(i - 3);
		}
		answer.at(tc) = cond.at(n);
	}

	for (int ans : answer) cout << ans << "\n";

	return 0;
}