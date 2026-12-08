#include <iostream>
#include <cmath>

using namespace std;

int is_prime(int num) {
	if (num == 1) return 0;
	for (int i = 2; i <= sqrt(num); i++) {
		if (num % i == 0) return 0;
	}
	return 1;
}

int main() {
	int N, answer = 0;
	cin >> N;
	for (; N > 0; N--) {
		int num;
		cin >> num;
		answer += is_prime(num);
	}
	cout << answer;

	return 0;
}