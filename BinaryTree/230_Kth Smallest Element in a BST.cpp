/*
LeetCode 230 - Kth Smallest Element in a BST

Example:
Input: root = [3,1,4,null,2], k = 1
Output: 1
*/

class Solution {
public:
    int count = 0;
    int ans = 0;

    void inorder(TreeNode* root, int k) {
        if (root == nullptr || count >= k) return;

        inorder(root->left, k);

        if (count >= k) return;

        count++;

        if (count == k) {
            ans = root->val;
            return;
        }

        inorder(root->right, k);
    }

    int kthSmallest(TreeNode* root, int k) {
        inorder(root, k);
        return ans;
    }
};
