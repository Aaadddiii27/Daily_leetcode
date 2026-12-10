/*
LeetCode 337 - House Robber III

Example:
Input: root = [3,2,3,null,3,null,1]
Output: 7
*/

class Solution {
public:
    pair<int, int> dfs(TreeNode* root) {
        if (root == nullptr) {
            return {0, 0};
        }

        pair<int, int> left = dfs(root->left);
        pair<int, int> right = dfs(root->right);

        int rob = root->val + left.second + right.second;

        int skip = max(left.first, left.second) +
                   max(right.first, right.second);

        return {rob, skip};
    }

    int rob(TreeNode* root) {
        pair<int, int> result = dfs(root);

        return max(result.first, result.second);
    }
};
