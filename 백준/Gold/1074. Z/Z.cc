#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main() {
	int N, r, c, answer = 0; cin >> N >> r >> c;

	while (N > 0) {
		answer += pow(2, 2 * N - 2) * (2 * floor(r / pow(2, N - 1)) + floor(c / pow(2, N - 1)));
		r %= (int)pow(2, N - 1);
		c %= (int)pow(2, N - 1);
		N--;
	}

	cout << answer;

	return 0;
}