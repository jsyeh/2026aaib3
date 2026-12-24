// SOIT108_Base_012
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	int a[10], b[10];
	
	for (int i=0; i<N; i++) cin >> a[i];
	
	for (int i=0; i<N; i++) cin >> b[i];
	
	for (int i=0; i<N; i++) cout << a[i]+b[i] << " ";
}