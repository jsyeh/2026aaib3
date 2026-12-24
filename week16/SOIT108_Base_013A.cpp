// SOIT108_Base_013A
#include <iostream>
using namespace std;
int main()
{
	int now;
	cin >> now;
	int M = now, m = now;
		
	while ( cin >> now ) {
		if (now==0) break;
		if (now>M) M = now;
		if (now<m) m = now;
	}
	printf("[%d,%d]", m, M);
}