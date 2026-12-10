// week14-4.cpp 學習計畫 Math 第5題
// LeetCode 1232. Check If It Is a Straight Line
// 檢查 點的座標 是否都在同一條線上?
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        // 大資料結構 vector<vector<int>> 有中資料結構 vector<int> 裡有小資料結構 int
        int x0 = coordinates[0][0], y0 = coordinates[0][1];
        int x1 = coordinates[1][0], y1 = coordinates[1][1];
        for ( vector<int> p : coordinates) { // 大資料結構(很多座標),取出中資料結構(1個座標)
            int x = p[0], y = p[1]; // 中資料結構(1個座標) 取出小資料結構 int x, y
            // 下面做「交叉相乘」看是否分子分母「等比例」
            if ( (y1-y0)*(x-x0) != (x1-x0)*(y-y0) ) return false; // 不相等,就失敗
        }
        return true; // 迴圈之裡面都沒有失敗, 就是成功!!!!
    }
};