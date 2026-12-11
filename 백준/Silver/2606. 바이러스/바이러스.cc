#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
	int N, E, answer = 0;
	cin >> N >> E;
	vector<vector<int>> edges(N, vector<int>());
	for (int i = 0; i < E; i++) {
		int A, B;
		cin >> A >> B;
		edges.at(A - 1).push_back(B - 1);
		edges.at(B - 1).push_back(A - 1);
	}

	queue<int> Q;
	Q.push(0);
	vector<bool> visited(N, false);
	visited.at(0) = true;
	while (!Q.empty()) {
		int cur = Q.front();
		Q.pop();
		answer++;

		for (int e : edges.at(cur)) {
			if (visited.at(e)) continue;
			Q.push(e);
			visited.at(e) = true;
		}
	}

	cout << answer - 1;

	return 0;
}