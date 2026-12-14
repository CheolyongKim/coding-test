#include <iostream>
#include <vector>

using namespace std;

int main() {
	int N; cin >> N;
	vector<int> answer(N + 1, 0);
	if (N > 1) answer.at(2) = 1;

	if (N <= 2) {
		cout << answer.at(N);
	}
	else {
		for (int i = 3; i <= N; i++) {
			int a = (i % 3 == 0) ? answer.at(i / 3) : i, b = (i % 2 == 0) ? answer.at(i / 2) : i, c = answer.at(i - 1);
			if (a < b) {
				if (a < c) answer.at(i) = a + 1;
				else answer.at(i) = c + 1;
			}
			else {
				if (b < c) answer.at(i) = b + 1;
				else answer.at(i) = c + 1;
			}
		}
		cout << answer.at(N);
	}

	return 0;
}