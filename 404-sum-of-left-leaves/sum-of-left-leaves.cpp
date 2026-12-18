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
public:
    int ans = 0;
    void solve(TreeNode* root, bool flag){
        if(root == nullptr) return;
        if(flag == true && root->left == nullptr && root->right == nullptr) ans += root->val;
        solve(root->left, true);
        solve(root->right, false);
    }
    int sumOfLeftLeaves(TreeNode* root) {
        solve(root, false);
        return ans;
    }
};