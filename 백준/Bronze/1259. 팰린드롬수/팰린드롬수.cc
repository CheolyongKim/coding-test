#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<string> answer;
	string input = "";
	while (true) {
		cin >> input;
		if (input == "0") break;

		bool is_palindrome = true;
		for (int i = 0; i < input.length() / 2; i++) {
			if (input[i] != input[input.length() - 1 - i]) is_palindrome = false;
		}
		answer.push_back(is_palindrome ? "yes" : "no");
	}

	for (string ans : answer) {
		cout << ans << endl;
	}

	return 0;
}