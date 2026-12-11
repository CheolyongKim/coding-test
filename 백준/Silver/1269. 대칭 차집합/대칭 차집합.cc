#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main() {
	int An, Bn, answer = 0;
	cin >> An >> Bn;
	vector<int> A(An), B(Bn);
	set<int> Ab, Ba;
	for (int i = 0; i < An; i++) {
		cin >> A.at(i);
		Ab.insert(A.at(i));
	}
	for (int i = 0; i < Bn; i++) {
		cin >> B.at(i);
		Ba.insert(B.at(i));
		if (Ab.find(B.at(i)) == Ab.end()) answer++;
	}
	for (int i = 0; i < An; i++) {
		if (Ba.find(A.at(i)) == Ba.end()) answer++;
	}

	cout << answer;

	return 0;
}