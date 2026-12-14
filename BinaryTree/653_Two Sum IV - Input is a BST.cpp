/*
LeetCode 653 - Two Sum IV - Input is a BST

Example:
Input: root = [5,3,6,2,4,null,7], k = 9
Output: true
*/

class Solution {
public:
    unordered_set<int> seen;

    bool findTarget(TreeNode* root, int k) {
        if (root == nullptr) return false;

        int complement = k - root->val;

        if (seen.count(complement)) {
            return true;
        }

        seen.insert(root->val);

        return findTarget(root->left, k) ||
               findTarget(root->right, k);
    }
};
