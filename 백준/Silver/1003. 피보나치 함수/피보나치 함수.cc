#include <iostream>
#include <vector>

using namespace std;

/*
	2 / 1 1
	3 / 1 2
	4 / 2 3
	5 / 3 5
*/

int fib(int n) {
	if (n == 1 || n == 2) return 1;
	else return fib(n - 1) + fib(n - 2);
}

int fibo(int n) {
	if (n == 1 || n == 2) return 1;
	else {
		vector<int> fibos(n + 1, 0);
		fibos.at(0) = 1; fibos.at(1) = 1;
		for (int i = 3; i <= n; i++) {
			int fib1, fib2;
			if (fibos.at(i - 1) == 0) fibos.at(i - 1) = fib(i - 1);
			fib1 = fibos.at(i - 1);
			if (fibos.at(i - 2) == 0) fibos.at(i - 2) = fib(i - 2);
			fib2 = fibos.at(i - 2);
			fibos.at(i) = fib1 + fib2;
		}
		return fibos.at(n);
	}
}

int main() {
	int T; cin >> T;
	vector<vector<int>> answer(T);
	for (int tc = 0; tc < T; tc++) {
		int N; cin >> N;
		if (N == 0) {
			answer.at(tc) = { 1, 0 };
		}
		else if (N == 1) {
			answer.at(tc) = { 0, 1 };
		}
		else {
			answer.at(tc) = { fibo(N - 1), fibo(N) };
		}
	}

	for (vector<int> ans : answer) {
		cout << ans.at(0) << " " << ans.at(1) << "\n";
	}

	return 0;
}