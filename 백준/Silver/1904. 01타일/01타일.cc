#include <iostream>
#include <vector>

using namespace std;

const int DIV = 15746;

int main() {
	int N;
	cin >> N;
	vector<int> n00(N+1, 0), n01(N+1, 0), n11(N+1, 0);

	n00.at(1) = 0, n01.at(1) = 1, n11.at(1) = 0;
	if (N > 1) {
		n00.at(2) = 1, n01.at(2) = 0, n11.at(2) = 1;
	}
	for (int i = 3; i <= N; i++) {
		n00.at(i) = (n00.at(i - 2) + n01.at(i - 2) + n11.at(i - 2)) % DIV;
		n01.at(i) = n00.at(i - 1) % DIV;
		n11.at(i) = (n11.at(i - 1) + n01.at(i - 1)) % DIV;
	}

	cout << (n00.at(N) + n01.at(N) + n11.at(N)) % DIV;

	return 0;
}