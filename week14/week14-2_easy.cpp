// week14-2_easy.cpp SOIT108_Advance_009B
#include <iostream>
#include <string>
using namespace std;
int main()
{
	string s;
	cin >> s;
	if (s[0]=='-') cout << s[1] << "\n";
	else           cout << s[0] << "\n";
}