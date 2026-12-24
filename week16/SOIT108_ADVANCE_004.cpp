// SOIT108_ADVANCE_004
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	int ans = 0;
	for (int i=1; i<=N; i++) {
		ans += 11*i;
	}
	cout << ans;
}