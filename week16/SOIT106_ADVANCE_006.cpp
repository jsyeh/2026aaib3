// SOIT106_ADVANCE_006
#include <iostream>
#include <vector>
using namespace std;
int main()
{
	int N;
	cin >> N;
	int ans = 0;
	for (int i=1; i<=N; i++) {
		ans += (i-1)*i;
	}
	cout << ans << "\n";
}