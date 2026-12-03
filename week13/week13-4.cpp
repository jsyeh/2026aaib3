// week13-4.cpp 把剛剛的 week13-3.cpp 改寫一下, 
// 貼到 Python Tutor 的 C++ Tutor 看執行的過程
#include <iostream>
using namespace std;
double myPow(double x, long long int n) {
  cout << "現在x:" << x << "跟n:" << n << "\n";
  if (n==0) return 1; 
  if (n<0) return 1 / myPow(x, -n);
  double half = myPow(x, n/2);
  if (n%2==0) return half * half;
  else return half * x * half;
}

int main() {
  myPow(1, 2147483647);
  return 0;
}