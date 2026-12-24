// week16-1.cpp 學習計畫 Basic 第4題
// LeetCode 242. Valid Anagram 很像(用了完全相同的字母)
class Solution {
public:
    bool isAnagram(string s, string t) {
        // 還沒有寫完哦!!! 要再比一下長度
        if ( s.length() != t.length() ) return false; // 長度不同,失敗

        int U[26] = {} ; // 用資源回收桶,把 s 字串所有字母,放入桶子裡
        for ( char c : s ) { // 進階的for迴圈, 累計第1個字串
            U[ c-'a' ] ++; // 得到一個字母, 放入回收桶(統計)
        }
        for ( char c : t ) { // 逐一檢查第2個字串
            U[ c-'a' ] --; // 用掉回收桶裡的字母
            if ( U[c-'a'] < 0 ) return false; // 不夠用, 失敗
        }
        return true; // 都沒有失敗, 就是成功囉!
    }
};