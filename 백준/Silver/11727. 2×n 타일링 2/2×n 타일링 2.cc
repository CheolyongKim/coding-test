#include <iostream>
#include <vector>

using namespace std;

const int DIV = 10007;

int main() {
	int n; cin >> n;
	vector<int> answer(n);
	answer.at(0) = 1;
	if (n > 1) answer.at(1) = 3;
	for (int i = 2; i < n; i++) answer.at(i) = (answer.at(i - 1) + 2 * answer.at(i - 2)) % DIV;
	
	cout << answer.at(n - 1);

	return 0;
}