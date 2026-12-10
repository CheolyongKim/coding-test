#include <iostream>
#include <cmath>

using namespace std;

int main() {
	long long A, B, V;
	cin >> A >> B >> V;
	long long answer = ceil((V - A) / (double)(A - B)) + 1;
	cout << answer;

	return 0;
}