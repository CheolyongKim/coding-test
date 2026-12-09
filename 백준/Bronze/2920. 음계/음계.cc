#include <iostream>

using namespace std;

int main() {
	bool asc = false, desc = false;
	int prev = 0, input = 0;

	for (int i = 0; i < 8; i++) {
		prev = input;
		cin >> input;
		if (i > 0) {
			if (input > prev) asc = true;
			if (input < prev) desc = true;
		}
	}

	if (asc && !desc) cout << "ascending";
	else if (!asc && desc) cout << "descending";
	else if (asc && desc) cout << "mixed";

	return 0;
}