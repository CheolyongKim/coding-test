#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main() {
	int T; cin >> T;
	vector<int> answer(T);
	for (int tc = 0; tc < T; tc++) {
		int n; cin >> n;
		map<string, int> clothes;
		for (int i = 0; i < n; i++) {
			string input1, input2; cin >> input1 >> input2;
			if (clothes.find(input2) == clothes.end()) clothes.insert({ input2, 1 });
			else clothes[input2]++;
		}

		int ans = 1;
		for (auto cloth : clothes) ans *= (cloth.second + 1);
		answer.at(tc) = ans - 1;
	}

	for (int ans : answer) cout << ans << "\n";

	return 0;
}