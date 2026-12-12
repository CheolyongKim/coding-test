#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
	int N, K;
	cin >> N >> K;
	vector<char> map(N);
	for (int i = 0; i < N; i++) {
		cin >> map.at(i);
	}

	queue<int> Q;
	vector<bool> visited(N, false);
	Q.push(0);
	visited.at(0) = true;

	while (!Q.empty()) {
		int cur = Q.front();
		Q.pop();
		if (cur == N - 1) {
			cout << "YES";
			return 0;
		}
		if (cur + K < N && !visited.at(cur + K) && map.at(cur + K) != '#') {
			Q.push(cur + K);
			visited.at(cur + K) = true;
		}
		if (cur + 1 < N && !visited.at(cur + 1) && map.at(cur + 1) != '#') {
			Q.push(cur + 1);
			visited.at(cur + 1) = true;
		}
	}
	cout << "NO";

	return 0;
}