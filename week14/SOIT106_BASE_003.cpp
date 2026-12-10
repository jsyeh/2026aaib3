// SOIT106_BASE_003
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	int ans = 0;
	for (int i=0; i<N; i++) {
		int now;
		cin >> now;
		ans += now;
	}
	cout << ans << "\n";
}