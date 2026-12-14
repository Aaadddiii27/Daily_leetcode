/*
LeetCode 99 - Recover Binary Search Tree

Example:
Input: root = [3,1,4,null,null,2]
Output: [2,1,4,null,null,3]
*/

class Solution {
public:
    TreeNode* first = nullptr;
    TreeNode* second = nullptr;
    TreeNode* prev = nullptr;

    void inorder(TreeNode* root) {
        if (root == nullptr) return;

        inorder(root->left);

        if (prev != nullptr && prev->val > root->val) {
            if (first == nullptr) {
                first = prev;
            }

            second = root;
        }

        prev = root;

        inorder(root->right);
    }

    void recoverTree(TreeNode* root) {
        inorder(root);
        swap(first->val, second->val);
    }
};
