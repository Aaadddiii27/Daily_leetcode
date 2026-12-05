/*
LeetCode 404 - Sum of Left Leaves

Example:
Input: root = [3,9,20,null,null,15,7]
Output: 24
*/

class Solution {
public:
    int sumOfLeftLeaves(TreeNode* root) {
        if (root == nullptr) return 0;

        int sum = 0;

        if (root->left != nullptr &&
            root->left->left == nullptr &&
            root->left->right == nullptr) {
            sum += root->left->val;
        }

        sum += sumOfLeftLeaves(root->left);
        sum += sumOfLeftLeaves(root->right);

        return sum;
    }
};
