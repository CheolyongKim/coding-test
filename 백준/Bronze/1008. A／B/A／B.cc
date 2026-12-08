#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	long double A, B;
	cin >> A >> B;
	cout << setprecision(10) << A / B;
	return 0;
}