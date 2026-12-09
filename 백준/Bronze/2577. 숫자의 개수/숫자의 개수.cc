#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
	int A, B, C;
	cin >> A >> B >> C;
	vector<int> answer(10, 0);

	string s = to_string(A * B * C);
	for (char c : s) answer.at(c - '0')++;

	for (int ans : answer) {
		cout << ans << endl;
	}

	return 0;
}