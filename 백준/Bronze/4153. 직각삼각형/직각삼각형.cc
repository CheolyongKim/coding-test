#include <iostream>
#include <vector>

using namespace std;

int main() {
	long long A, B, C;
	vector<string> answer;
	while (true) {
		cin >> A >> B >> C;
		if (A == 0 && B == 0 && C == 0) break;
		if (A * A + B * B == C * C || A * A + C * C == B * B || B * B + C * C == A * A) answer.push_back("right");
		else answer.push_back("wrong");
	}
	for (string ans : answer) {
		cout << ans << endl;
	}

	return 0;
}