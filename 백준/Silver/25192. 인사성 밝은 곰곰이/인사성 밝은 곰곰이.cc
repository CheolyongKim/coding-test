#include <iostream>
#include <set>

using namespace std;

int main() {
	int N, answer = 0;
	cin >> N;
	set<string> chat;
	for (int i = 0; i < N; i++) {
		string s;
		cin >> s;
		if (s == "ENTER") {
			chat.clear();
		}
		else {
			if (chat.find(s) == chat.end()) {
				answer++;
				chat.insert(s);
			}
		}
	}

	cout << answer;

	return 0;
}