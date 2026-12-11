#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;

int main() {
	int N;
	cin >> N;
	map<string, int> m;

	for (int i = 0; i < N; i++) {
		string a, b;
		cin >> a >> b;
		if (m[a] == 0) m[a] = 1;
		else m[a]++;
	}

	vector<string> answer;
	for (auto x : m) {
		if (x.second % 2 == 1) answer.push_back(x.first);
	}
	sort(answer.begin(), answer.end(), greater<>());

	for (string ans : answer) {
		cout << ans << "\n";
	}

	return 0;
}