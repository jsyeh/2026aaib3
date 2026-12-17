// week15-1.cpp 學習計畫 Basic 第9題 倒數第3題
// LeetCode 1502. Can Make Arithmetic Progression From Sequence
// 把陣列排序, 再兩兩相減, 看差值是否相同
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort( arr.begin(), arr.end() ); // 小到大排好

        int N = arr.size(); // 陣列大小 N
        int d = arr[1] - arr[0]; // 標準的差值
        for (int i=0; i<N-1; i++) { // 兩兩比較
            int now = arr[i+1] - arr[i]; // 現在差值
            if (now != d) return false; // 不對,就失敗
        }
        return true; // 都沒有失敗,就成功
    }
};