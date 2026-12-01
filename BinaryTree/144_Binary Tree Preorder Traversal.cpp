// Problem: 144 - Binary Tree Preorder Traversal
// Example: [1,2,3] -> [1,2,3]

class Solution {
public:
    void preorder(TreeNode* root, vector<int>& ans) {
        if (root == nullptr) {
            return;
        }

        ans.push_back(root->val);
        preorder(root->left, ans);
        preorder(root->right, ans);
    }

    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        preorder(root, ans);
        return ans;
    }
};
