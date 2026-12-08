#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<bool> check(30, false);
	for (int i = 0; i < 28; i++) {
		int input;
		cin >> input;
		check.at(input - 1) = true;
	}
	for (int i = 0; i < 30; i++) {
		if (!check.at(i)) cout << i + 1 << endl;
	}

	return 0;
}