#include <iostream>
#include <string>

using namespace std;

int separated_sum(int n) {
	int ret = n;
	string s = to_string(n);
	for (char c : s) ret += c - '0';
	return ret;
}

int main() {
	int N;
	cin >> N;
	for (int i = 1; i < N; i++) {
		if (separated_sum(i) == N) {
			cout << i;
			return 0;
		}
	}
	cout << 0;

	return 0;
}