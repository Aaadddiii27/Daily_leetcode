/*
LeetCode 701 - Insert into a Binary Search Tree

Example:
Input: root = [4,2,7,1,3], val = 5
Output: [4,2,7,1,3,5]
*/

class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if (root == nullptr) {
            return new TreeNode(val);
        }

        if (val < root->val) {
            root->left = insertIntoBST(root->left, val);
        }
        else {
            root->right = insertIntoBST(root->right, val);
        }

        return root;
    }
};
