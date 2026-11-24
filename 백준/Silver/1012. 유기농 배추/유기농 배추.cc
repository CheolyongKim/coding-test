#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;

int main() {
	int T, M, N, K;

	cin >> T;
	vector<int> answer(T);
	for (int tc = 0; tc < T; tc++) {
		int count = 0;
		cin >> M >> N >> K;
		vector<vector<int>> B(N, vector<int>(M, 0));
		for (int i = 0; i < K; i++) {
			int X, Y;
			cin >> X >> Y;
			B.at(Y).at(X) = 1;
		}

		vector<vector<bool>> visited(N, vector<bool>(M, false));
		queue<vector<int>> Q;
		vector<int> dy = { 0, 1, 0, -1 }, dx = { 1, 0, -1, 0 };

		for (int i = 0; i < N; i++) {
			for (int j = 0; j < M; j++) {
				if (!visited.at(i).at(j) && B.at(i).at(j) == 1) {
					Q.push({ i, j });
					visited.at(i).at(j) = true;
					count++;

					while (!Q.empty()) {
						vector<int> cur_pos = Q.front();
						Q.pop();
						for (int dir = 0; dir < 4; dir++) {
							int y = cur_pos.at(0) + dy.at(dir), x = cur_pos.at(1) + dx.at(dir);
							if (y < 0 || y >= N || x < 0 || x >= M) continue;
							if (visited.at(y).at(x)) continue;
							if (B.at(y).at(x) == 0) continue;

							Q.push({ y, x });
							visited.at(y).at(x) = true;
						}
					}
				}
				else if (!visited.at(i).at(j)) {
					visited.at(i).at(j) = true;
				}
			}
		}
		answer.at(tc) = count;
	}

	for (int ans : answer) {
		cout << ans << endl;
	}

	return 0;
}