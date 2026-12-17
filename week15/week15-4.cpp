// week15-4.cpp 學習計畫 Binary Tree 第2題
// LeetCode 111. Minimum Depth of Binary Tree 葉子的最小深度
class Solution {
public:
    // 一樣用「函式呼叫函式來寫, 但有一些些不同, 需要小幫手
    int helper(TreeNode* root) { // 我們自己發明的小幫手
        if (root==nullptr) return 0; // 沒有東西, 是0層

        // 沒有左邊小腳腳、沒有右邊小腳腳, 只有自己孤單1個人 return 1
        if (root->left==nullptr && root->right==nullptr) return 1;

        // 左邊沒有小腳腳,但右邊有哦! 只看右邊
        if (root->left==nullptr) return helper(root->right) + 1; // 加上自己1層

        // 右邊沒有小腳腳,但左邊有哦! 只看左邊
        if (root->right==nullptr) return helper(root->left) + 1; // 加上自己1層

        // 最後, 兩邊都有小腳腳, 兩邊都要看, 找最短的那一條
        int left = helper(root->left), right = helper(root->right); // 兩邊都要看
        return min(left, right) + 1; // 加上自己1層
    }
    int minDepth(TreeNode* root) {
        return helper(root);
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */