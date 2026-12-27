#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool comp(pair<int, int> a, pair<int, int> b) {
	if (a.second != b.second) return a.second < b.second;
	else return a.first < b.first;
}

int main() {
	int N, answer = 0; cin >> N;
	vector<pair<int, int>> meetings(N);
	for (int i = 0; i < N; i++) {
		int s, e; cin >> s >> e;
		meetings.at(i) = { s, e };
	}

	sort(meetings.begin(), meetings.end(), comp);

	int cur_time = 0;
	for (int i = 0; i < N; i++) {
		if (cur_time <= meetings.at(i).first) {
			answer++;
			cur_time = meetings.at(i).second;
		}
	}

	cout << answer;

	return 0;
}