#include <iostream>
#include <set>

using namespace std;

struct Comp {
	bool operator()(const string& a, const string& b) const {
		return (a.length() != b.length()) ? a.length() < b.length() : a < b;
	}
};

int main() {
	cin.tie();
	std::ios_base::sync_with_stdio(false);

	int N;
	cin >> N;
	set<string, Comp> words;

	for (int i = 0; i < N; i++) {
		string s;
		cin >> s;
		words.insert(s);
	}

	for (string word : words) {
		cout << word << "\n";
	}

	return 0;
}