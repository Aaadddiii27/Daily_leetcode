/*
LeetCode 113 - Path Sum II

Example:
Input: root = [5,4,8,11,null,13,4,7,2,null,null,5,1], targetSum = 22
Output: [[5,4,11,2],[5,8,4,5]]
*/

class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void dfs(TreeNode* root, int targetSum) {
        if (root == nullptr) return;

        path.push_back(root->val);
        targetSum -= root->val;

        if (root->left == nullptr && root->right == nullptr && targetSum == 0) {
            ans.push_back(path);
        }
        else {
            dfs(root->left, targetSum);
            dfs(root->right, targetSum);
        }

        path.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        dfs(root, targetSum);
        return ans;
    }
};
