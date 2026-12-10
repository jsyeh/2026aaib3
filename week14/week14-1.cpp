// week14-1.cpp 學習計畫 Math 第3題
// LeetCode 860. Lemonade Change 找零錢
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        // bool 是 100年前的數學家 Boole 發明了奇怪加減乘除
        // true 成立/成功, false 不成立/失敗
        int d5 = 0, d10 = 0, d20 = 0; // 一開始,手上沒有任何鈔
        for (int b : bills) { // 進階的 for 迴圈
            if (b==5) d5++; // 給5元鈔, 開心的收起來, 多1張5元鈔
            else if (b==10) {
                d10++; // 給10元鈔, 先收起來, 多1張10元鈔, 再找錢
                if (d5>0) d5--; // 很好, 有5元鈔可找錢
                else return false; // 完蛋了, 沒有5元鈔, 失敗!!
            } else if (b==20) { // 最麻煩 20元鈔
                d20++; // 先收1張20元鈔, 有2種找錢法: 10+5 or 5+5+5
                if (d10>0 && d5>0) { // 有10元鈔、5元鈔, 可找零
                    d10--;
                    d5--;
                } else if (d5>=3) { // 還好, 有3張以上的5元鈔, 可找零
                    d5 = d5 - 3; // 用掉3張5元鈔
                } else return false; // 沒錢可以找, 失敗!!
            }
        }
        return true; // 成功了
    }
};