/*
LeetCode 1448 - Count Good Nodes in Binary Tree

Example:
Input: root = [3,1,4,3,null,1,5]
Output: 4
*/

class Solution {
public:
    int dfs(TreeNode* root, int maxi) {
        if (root == nullptr) return 0;

        int count = 0;

        if (root->val >= maxi) {
            count++;
        }

        maxi = max(maxi, root->val);

        count += dfs(root->left, maxi);
        count += dfs(root->right, maxi);

        return count;
    }

    int goodNodes(TreeNode* root) {
        return dfs(root, INT_MIN);
    }
};
