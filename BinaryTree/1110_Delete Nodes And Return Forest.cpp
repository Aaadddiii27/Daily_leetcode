/*
LeetCode 1110 - Delete Nodes And Return Forest

Example:
Input: root = [1,2,3,4,5,6,7], to_delete = [3,5]
Output: [[1,2,4],[6],[7]]
*/

class Solution {
public:
    unordered_set<int> deleted;
    vector<TreeNode*> ans;

    TreeNode* dfs(TreeNode* root, bool isRoot) {
        if (root == nullptr) return nullptr;

        bool shouldDelete = deleted.count(root->val);

        if (isRoot && !shouldDelete) {
            ans.push_back(root);
        }

        root->left = dfs(root->left, shouldDelete);
        root->right = dfs(root->right, shouldDelete);

        if (shouldDelete) {
            return nullptr;
        }

        return root;
    }

    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        for (int val : to_delete) {
            deleted.insert(val);
        }

        dfs(root, true);

        return ans;
    }
};
