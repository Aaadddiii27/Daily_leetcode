// Problem: 110 - Balanced Binary Tree
// Example: [3,9,20,null,null,15,7] -> true

class Solution {
public:
    int checkHeight(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int leftHeight = checkHeight(root->left);

        if (leftHeight == -1) {
            return -1;
        }

        int rightHeight = checkHeight(root->right);

        if (rightHeight == -1) {
            return -1;
        }

        if (abs(leftHeight - rightHeight) > 1) {
            return -1;
        }

        return 1 + max(leftHeight, rightHeight);
    }

    bool isBalanced(TreeNode* root) {
        return checkHeight(root) != -1;
    }
};
