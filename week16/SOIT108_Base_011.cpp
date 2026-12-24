// SOIT108_Base_011
#include <iostream>
using namespace std;
int main()
{
	int x1, y1, x2, y2;
	cin >> x1 >> y1 >> x2 >> y2;
	int ans = (x1-x2) * (y1-y2);
	
	if (ans<0) ans = -ans;
	cout << ans;
}