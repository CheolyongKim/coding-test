#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main() {
	map<int, int> nums;
	int N; cin >> N;
	vector<int> X(N), answer(N);
	for (int i = 0; i < N; i++) {
		cin >> X.at(i);
		if (nums.find(X.at(i)) == nums.end()) nums[X.at(i)] = 0;
	}

	int n = 0;
	for (auto it = nums.begin(); it != nums.end(); it++) {
		it->second = n++;
	}
	for (int i = 0; i < N; i++) {
		answer.at(i) = nums[X.at(i)];
	}

	for (int ans : answer) cout << ans << "\n";

	return 0;
}