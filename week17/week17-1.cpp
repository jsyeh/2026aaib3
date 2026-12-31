// week17-1.cpp 學習計畫 Basic 最後一題
// 13. Roman to Integer 羅馬數字, 變成數字
// II:2 III:3 IV:4 V:5 VI:6 VII:7 VIII:8 IX:9 X:10
class Solution {
public:
    int table(char c) { // 小幫手,幫我們把字母翻譯成數字
        if (c=='I') return 1; // 簡單寫法
        if (c=='V') return 5;
        if (c=='X') return 10;
        if (c=='L') return 50;
        if (c=='C') return 100;
        if (c=='D') return 500;
        if (c=='M') return 1000;
        return 0; // C++ 會檢查有沒有漏掉 return
    }
    int romanToInt(string s) {
        int ans = 0; // 累積字母的值
        int prev = 0; // 之前的數
        for (char c : s) { // 進階 for 迴圈,逐一累積
            //ans += table(c); // 逐一加起來 (錯誤)
            // 倒裝句(左小、右大), 要變成「減掉小的」
            int now = table(c); // 現在的數
            if (prev < now) { // 比大小, 怎麼變出2個數?
                ans -= prev * 2; // 要減掉2次「小的」
            }
            ans += now;
            prev = now; // 備份之前的數
        }
        return ans;
    }
};