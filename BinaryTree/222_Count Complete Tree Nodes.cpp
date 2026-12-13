/*
LeetCode 222 - Count Complete Tree Nodes

Example:
Input: root = [1,2,3,4,5,6]
Output: 6
*/

class Solution {
public:
    int leftHeight(TreeNode* root) {
        int height = 0;

        while (root != nullptr) {
            height++;
            root = root->left;
        }

        return height;
    }

    int rightHeight(TreeNode* root) {
        int height = 0;

        while (root != nullptr) {
            height++;
            root = root->right;
        }

        return height;
    }

    int countNodes(TreeNode* root) {
        if (root == nullptr) return 0;

        int lh = leftHeight(root);
        int rh = rightHeight(root);

        if (lh == rh) {
            return (1 << lh) - 1;
        }

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
