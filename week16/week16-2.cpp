// week16-2.cpp SOIT108_Advance_012
# include <iostream>
using namespace std;
int main()
{ // 程式不是用背的, 是看右邊的題目
    int K;
    cin >> K;
    int total = 0;
    int ans = 0;
    for (int i=1; i<1000; i++) {
        total += i;
        if (total > K) {
            ans = i; // 剛好比 K 大
            break; // 小心!!!
        }
    }
    cout << ans;
}