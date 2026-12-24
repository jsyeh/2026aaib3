// SOIT108_ADVANCE_001
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	int ans = 0;
	for (int i=1; i<=1000; i++) {
		if (i*i==N) ans = i;
	}
	cout << ans;
}