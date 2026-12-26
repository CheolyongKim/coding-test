#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
	int N, M; cin >> N >> M;
	vector<vector<char>> maze(N, vector<char>(M));
	for (int i = 0; i < N; i++)
		for (int j = 0; j < M; j++)
			cin >> maze.at(i).at(j);
	
	queue<pair<int, int>> Q;
	vector<vector<int>> dist(N, vector<int>(M, N * M));
	dist.at(0).at(0) = 1;
	Q.push({ 0, 0 });

	vector<int> dy = { -1, 1, 0, 0 }, dx = { 0, 0, -1, 1 };

	while (!Q.empty()) {
		pair<int, int> cur = Q.front(); Q.pop();
		for (int dir = 0; dir < 4; dir++) {
			int y = cur.first + dy.at(dir), x = cur.second + dx.at(dir);
			if (y < 0 || y >= N || x < 0 || x >= M) continue;
			if (maze.at(y).at(x) == '1' && dist.at(cur.first).at(cur.second) + 1 < dist.at(y).at(x)) {
				Q.push({ y, x });
				dist.at(y).at(x) = dist.at(cur.first).at(cur.second) + 1;
			}
		}
	}

	cout << dist.at(N - 1).at(M - 1);

	return 0;
}