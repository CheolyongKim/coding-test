#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*
	a b c
	-> (a + b + c) / 3

	100a/c 100b/c 100c/c
	-> 100(a + b + c) / 3 c
*/

int main() {
	int N;
	double sum = 0;
	cin >> N;
	vector<int> grades(N);
	for (int i = 0; i < N; i++) {
		cin >> grades.at(i);
		sum += grades.at(i);
	}

	double M = *max_element(grades.begin(), grades.end());
	double answer = (100.0f * sum) / (N * M);

	cout << answer;

	return 0;
}