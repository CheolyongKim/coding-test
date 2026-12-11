#include <iostream>
#include <string>
#include <set>
#include <cmath>

using namespace std;

/*
	666
	1666 2666 3666 4666 5666 // 6개
	6660 6661 ... 6669  // 6+10개
	7666 8666 9666 // 6+10+3개 = 19개
	10666 (반복) ... 59666 // 6*19 = 114개
	... 65666 // 114+6 = 120개
	66600 66601 ... 66699 // 120+100개
	70666 (반복) ... 99666 // 220+3*19=274개

	?666 -> ? 10가지
	666???? -> 10000가지 -> 이보다 작은 경우들을 set에 전부 넣고 자동정렬한 후 탐색

	->
	????666
	???666?
	??666??
	?666???
	666????
	-> time: 50000?
*/

int main() {
	int N;
	cin >> N;
	set<int> s;

	for (int six_pos = 0; six_pos < 5; six_pos++) {
		int pos1 = (six_pos + 3) % 7;
		int pos2 = (pos1 + 1) % 7, pos3 = (pos1 + 2) % 7, pos4 = (pos1 + 3) % 7;
		for (int others_i = 0; others_i < 4; others_i++) {
			for (int o1 = 0; o1 < 10; o1++) {
				for (int o2 = 0; o2 < 10; o2++) {
					for (int o3 = 0; o3 < 10; o3++) {
						for (int o4 = 0; o4 < 10; o4++) {
							int input = 666 * pow(10, 4 - six_pos);
							input += o1 * pow(10, 6 - pos1);
							input += o2 * pow(10, 6 - pos2);
							input += o3 * pow(10, 6 - pos3);
							input += o4 * pow(10, 6 - pos4);
							s.insert(input);
						}
					}
				}
			}
		}
	}

	auto p = s.begin();
	for (int i = 0; i < N - 1; i++) p++;
	cout << *p;

	return 0;
}