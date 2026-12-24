// SOIT108_Base_013
#include <iostream>
using namespace std;
int main()
{
	int now;
	int ans = 0;
	while ( cin >> now ) {
		if (now==0) break;
		if (now>0) ans+=now;
	}
	cout << ans;
}