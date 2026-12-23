#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
	int N, M, answer = 0; cin >> N >> M;
	vector<vector<int>> edges(N, vector<int>());
	for (int i = 0; i < M; i++) {
		int u, v; cin >> u >> v;
		edges.at(u - 1).push_back(v - 1);
		edges.at(v - 1).push_back(u - 1);
	}

	vector<bool> visited(N, false);
	queue<int> Q;
	for (int i = 0; i < N; i++) {
		if (!visited.at(i)) {
			while (!Q.empty()) Q.pop();

			Q.push(i); visited.at(i) = true;
			while (!Q.empty()) {
				int cur = Q.front(); Q.pop();
				for (int neighbor : edges.at(cur)) {
					if (!visited.at(neighbor)) {
						Q.push(neighbor); visited.at(neighbor) = true;
					}
				}
			}

			answer++;
		}
	}

	cout << answer;

	return 0;
}