#include <iostream>

using namespace std;

/*
	1 -> 1
	2~7 -> 2
	8~19 -> 3
	20~37 -> 4
*/

int main() {
	int N;
	cin >> N;

	if (N == 1) {
		cout << 1;
		return 0;
	}

	N--;

	int M;
	for (M = 1; N > 0; M++) {
		N -= 6 * M;
	}

	cout << M;

	return 0;
}