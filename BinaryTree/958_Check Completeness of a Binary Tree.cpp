/*
LeetCode 958 - Check Completeness of a Binary Tree

Example:
Input: root = [1,2,3,4,5,6]
Output: true
*/

class Solution {
public:
    bool isCompleteTree(TreeNode* root) {
        if (root == nullptr) return true;

        queue<TreeNode*> q;
        q.push(root);

        bool nullFound = false;

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if (node == nullptr) {
                nullFound = true;
            }
            else {
                if (nullFound) return false;

                q.push(node->left);
                q.push(node->right);
            }
        }

        return true;
    }
};
