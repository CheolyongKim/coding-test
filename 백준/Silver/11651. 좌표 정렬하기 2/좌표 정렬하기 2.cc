#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool comp(pair<int, int> a, pair<int, int> b) {
	return (a.second == b.second) ? a.first < b.first : a.second < b.second;
}

int main() {
	cin.tie();
	std::ios_base::sync_with_stdio(false);

	int N;
	cin >> N;
	vector<pair<int, int>> pos(N);
	for (int i = 0; i < N; i++) {
		int x, y;
		cin >> x >> y;
		pos.at(i) = { x, y };
	}

	sort(pos.begin(), pos.end(), comp);

	for (auto p : pos) {
		cout << p.first << " " << p.second << "\n";
	}

	return 0;
}