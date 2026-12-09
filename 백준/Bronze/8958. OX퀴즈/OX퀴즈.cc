#include <iostream>
#include <vector>

using namespace std;

int main() {
	int T;
	cin >> T;
	vector<int> answer(T, 0);
	for (int tc = 0; tc < T; tc++) {
		string OX;
		cin >> OX;

		int O_len = 0;
		for (int i = 0; i < OX.length(); i++) {
			if (OX[i] == 'O') answer.at(tc) += ++O_len;
			else O_len = 0;
		}
	}

	for (int ans : answer) {
		cout << ans << endl;
	}

	return 0;
}