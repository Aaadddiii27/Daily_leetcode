/*
LeetCode 700 - Search in a Binary Search Tree

Example:
Input: root = [4,2,7,1,3], val = 2
Output: [2,1,3]
*/

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        if (root == nullptr) return nullptr;

        if (root->val == val) return root;

        if (val < root->val) {
            return searchBST(root->left, val);
        }

        return searchBST(root->right, val);
    }
};
