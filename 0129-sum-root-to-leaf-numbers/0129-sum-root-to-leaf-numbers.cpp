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
class Solution {
    int ans = 0;

    void traverse(TreeNode* root, int rtl) {
        if (!root) return;
        rtl = rtl * 10 + root->val;
        if (!root->left && !root->right) {
            ans += rtl;
            return;
        }
        traverse(root->left, rtl);
        traverse(root->right, rtl);
    }
public:
    int sumNumbers(TreeNode* root) {
        int rtl = 0;
        traverse(root, rtl);
        return ans;
    }
};