#include <iostream>
#include <string>

using namespace std;

const int r = 31, M = 1234567891;

long long custom_pow(int i) {
	if (i == 0) return 1ll;
	return (r * custom_pow(i - 1)) % M;
}

int main() {
	int L;
	cin >> L;

	long long P = 0;
	for (int i = 0; i < L; i++) {
		char c;
		cin >> c;
		P += (c - 'a' + 1) * custom_pow(i);
		P %= M;
	}

	cout << P % M;

	return 0;
}