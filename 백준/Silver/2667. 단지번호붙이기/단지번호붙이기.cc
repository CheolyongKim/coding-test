#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

int main() {
	int N; cin >> N;
	vector<vector<char>> map(N, vector<char>(N));
	for (int i = 0; i < N; i++)
		for (int j = 0; j < N; j++)
			cin >> map.at(i).at(j);

	vector<int> answer;
	vector<vector<bool>> visited(N, vector<bool>(N, false));
	int cur;
	queue<pair<int, int>> Q;
	vector<int> dy = { -1, 1, 0, 0 }, dx = { 0, 0, -1, 1 };

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			if (!visited.at(i).at(j) && map.at(i).at(j) == '1') {
				cur = 0;
				Q.push({ i, j }); visited.at(i).at(j) = true;

				while (!Q.empty()) {
					pair<int, int> cur_pos = Q.front(); Q.pop();
					cur++;

					for (int dir = 0; dir < 4; dir++) {
						int y = cur_pos.first + dy.at(dir), x = cur_pos.second + dx.at(dir);
						if (y < 0 || y >= N || x < 0 || x >= N) continue;
						if (!visited.at(y).at(x) && map.at(y).at(x) == '1') {
							Q.push({ y, x });
							visited.at(y).at(x) = true;
						}
					}
				}

				answer.push_back(cur);
			}
		}
	}

	sort(answer.begin(), answer.end());
	cout << answer.size() << "\n";
	for (int ans : answer) cout << ans << "\n";

	return 0;
}