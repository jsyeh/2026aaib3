// SOIT106_BASE_006
#include <iostream>
using namespace std;
int main()
{
	int a, b, c;
	cin >> a >> b >> c;
	int ans = a;
	if (b>ans) ans = b;
	if (c>ans) ans = c;
	cout << ans << "\n";
}