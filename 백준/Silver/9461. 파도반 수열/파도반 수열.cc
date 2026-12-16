#include <iostream>
#include <vector>

using namespace std;

int main() {
	int T; cin >> T;
	vector<long long> answer(T);
	for (int tc = 0; tc < T; tc++) {
		int N; cin >> N;
		vector<long long> padovan(N);
		padovan.at(0) = 1ll;
		if (N > 1) padovan.at(1) = 1ll;
		if (N > 2) padovan.at(2) = 1ll;
		if (N > 3) padovan.at(3) = 2ll;
		if (N > 4) padovan.at(4) = 2ll;
		for (int i = 5; i < N; i++) padovan.at(i) = padovan.at(i - 1) + padovan.at(i - 5);
		answer.at(tc) = padovan.at(N - 1);
	}

	for (long long ans : answer) cout << ans << "\n";

	return 0;
}