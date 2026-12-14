#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	cin.tie();
	std::ios_base::sync_with_stdio(false);

	int N, answer = 0;
	cin >> N;
	vector<int> P(N);
	for (int i = 0; i < N; i++) {
		cin >> P.at(i);
	}

	sort(P.begin(), P.end());
	for (int i = 0; i < N; i++) {
		answer += P.at(i) * (N - i);
	}

	cout << answer;

	return 0;
}