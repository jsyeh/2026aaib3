// SOIT106_ADVANCE_008_C++
#include<iostream>
using namespace std;

int f(int n) {
	if (n>0) return n;
	return -n;
}

int main(){
    int n;cin>>n;
    cout<<"["<<f(n)<<"]";
    return 0;
}