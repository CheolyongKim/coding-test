#include <iostream>
#include <map>

using namespace std;

int main() {
	map<string, int> fruits = {
		{ "STRAWBERRY", 0 },{ "BANANA", 0 },{ "LIME", 0 },{ "PLUM", 0 }
	};
	int N;
	cin >> N;
	for (int i = 0; i < N; i++) {
		string S;
		int X;
		cin >> S >> X;
		fruits[S] += X;
	}

	if (fruits["STRAWBERRY"] == 5 || fruits["BANANA"] == 5 || fruits["LIME"] == 5 || fruits["PLUM"] == 5) cout << "YES";
	else cout << "NO";

	return 0;
}