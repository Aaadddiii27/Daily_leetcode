/*
LeetCode 98 - Validate Binary Search Tree

Example:
Input: root = [5,1,7,null,null,6,8]
Output: true
*/

class Solution {
public:
    bool validate(TreeNode* root, long long minVal, long long maxVal) {
        if (root == nullptr) return true;

        if (root->val <= minVal || root->val >= maxVal) {
            return false;
        }

        return validate(root->left, minVal, root->val) &&
               validate(root->right, root->val, maxVal);
    }

    bool isValidBST(TreeNode* root) {
        return validate(root, LLONG_MIN, LLONG_MAX);
    }
};
