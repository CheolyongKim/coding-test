#include <iostream>
#include <map>
#include <vector>
#include <string>

using namespace std;

int main() {
	cin.tie();
	std::ios_base::sync_with_stdio(false);

	int N, M;
	cin >> N >> M;
	map<string, int> name_to_num;
	map<int, string> num_to_name;
	for (int i = 0; i < N; i++) {
		string input;
		cin >> input;
		name_to_num.insert({ input, i + 1 });
		num_to_name.insert({ i + 1, input });
	}

	vector<string> answer(M);
	for (int i = 0; i < M; i++) {
		string input;
		cin >> input;
		if (input[0] > '0' && input[0] <= '9') {
			answer.at(i) = num_to_name[stoi(input)];
		}
		else {
			answer.at(i) = to_string(name_to_num[input]);
		}
	}

	for (string ans : answer) {
		cout << ans << "\n";
	}

	return 0;
}