#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main() {
	priority_queue<int> mh;
	vector<int> answer;
	int N; cin >> N;
	for (int i = 0; i < N; i++) {
		int x; cin >> x;
		if (x > 0) mh.push(-1 * x);
		else {
			if (mh.empty()) answer.push_back(0);
			else {
				answer.push_back(-1 * mh.top());
				mh.pop();
			}
		}
	}

	for (int ans : answer) cout << ans << "\n";

	return 0;
}