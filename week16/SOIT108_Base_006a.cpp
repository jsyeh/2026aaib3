// SOIT108_Base_006
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	cout << N << " ";
	// 1年=365.24...天
	// 每4年閏年, 但100年不閏
	// 但400年又閏
	//if (N%400==0) cout << "is a leap year.\n";
	//else if (N%100==0) cout << "is not a leap year.\n";
	//else if (N%4==0) cout << "is a leap year.\n";
	//else cout << "is not a leap year.\n";
	
	if ( (N%4==0 && N%100!=0) || N%400==0 ) cout << "is a leap year.\n";
	else cout << "is not a leap year.\n";
}