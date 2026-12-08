#include <iostream>
#include <cmath>

using namespace std;

int main() {
	int N, S, M, L, XL, XXL, XXXL, P;
	double T;
	cin >> N >> S >> M >> L >> XL >> XXL >> XXXL >> T >> P;
	int ans1 = 0, ans2, ans3;

	ans1 += ceil(S / T) + ceil(M / T) + ceil(L / T) + ceil(XL / T) + ceil(XXL / T) + ceil(XXXL / T);
	ans2 = N / P;
	ans3 = N % P;

	cout << ans1 << "\n" << ans2 << " " << ans3;

	return 0;
}