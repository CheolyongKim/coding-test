#include <iostream>

using namespace std;

int how_many_twos(int n) {
	int ret = 0;
	while (n % 2 == 0) {
		n /= 2;
		ret++;
	}
	return ret;
}

int how_many_fives(int n) {
	int ret = 0;
	while (n % 5 == 0) {
		n /= 5;
		ret++;
	}
	return ret;
}

int main() {
	int twos = 0, fives = 0;
	int N;
	cin >> N;
	for (int i = 2; i <= N; i++) {
		twos += how_many_twos(i);
		fives += how_many_fives(i);
	}

	if (twos < fives) cout << twos;
	else cout << fives;

	return 0;
}