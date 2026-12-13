/*
LeetCode 1008 - Construct BST from Preorder Traversal

Example:
Input: preorder = [8,5,1,7,10,12]
Output: [8,5,10,1,7,null,12]
*/

class Solution {
public:
    int index = 0;

    TreeNode* build(vector<int>& preorder, long long lower, long long upper) {
        if (index == preorder.size()) return nullptr;

        int val = preorder[index];

        if (val <= lower || val >= upper) {
            return nullptr;
        }

        index++;

        TreeNode* root = new TreeNode(val);

        root->left = build(preorder, lower, val);
        root->right = build(preorder, val, upper);

        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return build(preorder, LLONG_MIN, LLONG_MAX);
    }
};
