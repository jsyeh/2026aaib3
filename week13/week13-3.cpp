// week13-3.cpp 學習計畫 Math 第8題(倒數最後一題)
// LeetCode 50. Pow(x, n)
class Solution {
public: // 陷阱4: int 有最大範圍, -2147483648 轉正, 會爆炸, 改用「很長、很長」的整數
    double myPow(double x, long long int n) { // 今天會改到這行哦
        cout << "現在x:" << x << "跟n:" << n << "\n"; // 請印出這行!!! 看 n 的變化
        if (n==0) return 1; 
        // 陷阱2: n有負的 *怒*
        if (n<0) return 1 / myPow(x, -n); // 負負得正
        double half = myPow(x, n/2); // 用「函式呼叫函式」來解這題
        if (n%2==0) return half * half;
        else return half * x * half;
        // 陷阱1: 竟然有小數點 *怒*
        //double ans = 1; //int ans = 1; // 錯誤的寫法, 寫一次
        // 陷阱3: n 可能超級大 -1000000000 ... 1000000000
        //for (int i=0; i<n; i++) { // 錯誤的寫法, 寫一次
        //    ans = ans * x; // 錯誤的寫法, 寫一次
        //} // 錯誤的寫法, 寫一次
        //return ans; // 錯誤的寫法, 寫一次
    }
};