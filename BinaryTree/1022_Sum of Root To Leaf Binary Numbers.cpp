class Solution {
public:
    int ans = 0;

    void dfs(TreeNode* root, int num) {
        if (root == NULL) return;

        num = num * 2 + root->val;

        if (root->left == NULL && root->right == NULL) {
            ans += num;
            return;
        }

        dfs(root->left, num);
        dfs(root->right, num);
    }

    int sumRootToLeaf(TreeNode* root) {
        ans = 0;
        dfs(root, 0);
        return ans;
    }
};
