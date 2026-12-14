#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	cin.tie();
	std::ios_base::sync_with_stdio(false);

	int N, M;
	cin >> N >> M;
	vector<string> D(N), B(M);
	for (int i = 0; i < N; i++) {
		cin >> D.at(i);
	}
	for (int i = 0; i < M; i++) {
		cin >> B.at(i);
	}
	sort(D.begin(), D.end());
	sort(B.begin(), B.end());
	vector<string> answer;

	int di = 0, bi = 0;
	while (di < N && bi < M) {
		if (D.at(di) < B.at(bi)) di++;
		else if (D.at(di) > B.at(bi)) bi++;
		else {
			answer.push_back(D.at(di));
			di++; bi++;
		}
	}

	cout << answer.size() << "\n";
	for (string ans : answer) {
		cout << ans << "\n";
	}

	return 0;
}