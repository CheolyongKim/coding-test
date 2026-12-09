#include <iostream>
#include <vector>

using namespace std;

int main() {
	int N, M, answer = 0;
	cin >> N >> M;
	vector<int> cards(N);
	for (int i = 0; i < N; i++) {
		cin >> cards.at(i);
	}

	for (int i = 0; i < N - 2; i++) {
		for (int j = i + 1; j < N - 1; j++) {
			for (int k = j + 1; k < N; k++) {
				int sum = cards.at(i) + cards.at(j) + cards.at(k);
				if (answer < sum && sum <= M) {
					answer = sum;
				}
			}
		}
	}
	
	cout << answer;

	return 0;
}