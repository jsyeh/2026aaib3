// SOIT106_BASE_010
#include <iostream>
using namespace std;
int main()
{
	int ans = 0;
	for (int i=0; i<10; i++) {
		int now;
		cin >> now;
		if (now%3==0) ans++;
	}
	cout << ans << "\n";
}
