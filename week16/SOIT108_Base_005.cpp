// SOIT108_Base_005
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	int ans = 0;
	for (int i=1; i<=N; i++) {
		if (N%i==0) ans += i;
	}
	cout << ans;
}