#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>

using namespace std;

int main() {
	int N, M , V; cin >> N >> M >> V;
	vector<vector<int>> edges(N, vector<int>());
	for (int i = 0; i < M; i++) {
		int mi, mj; cin >> mi >> mj;
		edges.at(mi - 1).push_back(mj - 1); edges.at(mj - 1).push_back(mi - 1);
	}
	for (int i = 0; i < N; i++) sort(edges.at(i).begin(), edges.at(i).end());

	vector<bool> visited(N, false);

	// DFS
	stack<int> S;
	S.push(V - 1);
	
	int cur = V - 1;
	while (!S.empty()) {
		cur = S.top(); S.pop();
		if (visited.at(cur)) continue;
		visited.at(cur) = true;
		cout << cur + 1 << " ";
		for (int i = edges.at(cur).size() - 1; i >= 0; --i) {
			int e = edges.at(cur).at(i);
			if (!visited.at(e)) {
				S.push(e);
			}
		}
	}
	cout << "\n";

	// BFS
	visited.assign(N, false);
	queue<int> Q;
	Q.push(V - 1);
	visited.at(V - 1) = true;

	while (!Q.empty()) {
		cur = Q.front(); Q.pop();
		cout << cur + 1 << " ";

		for (int e : edges.at(cur)) {
			if (visited.at(e)) continue;
			else {
				Q.push(e);
				visited.at(e) = true;
			}
		}
	}

	return 0;
}