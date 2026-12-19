class Solution {
public:
    int sum = 0;

    TreeNode* convertBST(TreeNode* root) {
        sum = 0;
        return reverseInorder(root);
    }

    TreeNode* reverseInorder(TreeNode* root) {
        if (root == NULL) return root;

        reverseInorder(root->right);

        sum += root->val;
        root->val = sum;

        reverseInorder(root->left);

        return root;
    }
};
