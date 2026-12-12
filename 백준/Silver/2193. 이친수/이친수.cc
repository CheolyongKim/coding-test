#include <iostream>
#include <vector>

using namespace std;

int main() {
	int N;
	cin >> N;
	vector<long long> n0(N + 1), n1(N + 1);
	n0.at(1) = 0, n1.at(1) = 1;

	if (N == 1) {
		cout << 1;
	}
	else {
		for (int i = 2; i <= N; i++) {
			n0.at(i) = n0.at(i - 1) + n1.at(i - 1);
			n1.at(i) = n0.at(i - 1);
		}
		cout << n0.at(N) + n1.at(N);
	}

	return 0;
}