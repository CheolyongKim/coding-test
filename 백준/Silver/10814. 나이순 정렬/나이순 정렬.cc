#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool comp(pair<int, pair<int, string>> a, pair<int, pair<int, string>> b) {
	if (a.second.first == b.second.first) return a.first < b.first;
	else return a.second.first < b.second.first;
}

int main() {
	int N;
	cin >> N;
	vector<pair<int, pair<int, string>>> people(N);
	for (int i = 0; i < N; i++) {
		int age;
		string name;
		cin >> age >> name;

		people.at(i) = { i,{ age, name } };
	}

	sort(people.begin(), people.end(), comp);

	for (auto person : people) {
		cout << person.second.first << " " << person.second.second << endl;
	}

	return 0;
}