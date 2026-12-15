#include <iostream>
#include <vector>

using namespace std;

int main() {
	int N; cin >> N;
	vector<int> steps(N);
	for (int i = 0; i < N; i++) {
		cin >> steps.at(i);
	}

	vector<int> max1(N), max2(N);
	max1.at(0) = steps.at(0);
	max2.at(0) = -1;
	if (N > 1) {
		max1.at(1) = steps.at(0) + steps.at(1);
		max2.at(1) = steps.at(1);
	}
	if (N > 2) {
		max1.at(2) = max2.at(1) + steps.at(2);
		max2.at(2) = max1.at(0) + steps.at(2);
	}
	if (N > 3) {
		for (int i = 3; i < N; i++) {
			if (max2.at(i - 1) == -1) max1.at(i) = -1;
			else max1.at(i) = max2.at(i - 1) + steps.at(i);

			max2.at(i) = ((max1.at(i - 2) > max2.at(i - 2)) ? max1.at(i - 2) : max2.at(i - 2)) + steps.at(i);
		}
	}

	if (max1.at(N - 1) > max2.at(N - 1)) cout << max1.at(N - 1);
	else cout << max2.at(N - 1);

	return 0;
}