// SOIT108_Base_010
#include <iostream>
using namespace std;
int main()
{
	int a, b;
	cin >> a >> b;
	int ans = a / b;
	if (a%b) ans++;
	cout << ans;
}
	