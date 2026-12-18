class Solution {
public:
    long long total = 0;
    long long ans = 0;

    long long getSum(TreeNode* root) {
        if (root == NULL) return 0;

        return root->val +
               getSum(root->left) +
               getSum(root->right);
    }

    long long dfs(TreeNode* root) {
        if (root == NULL) return 0;

        long long sum = root->val +
                        dfs(root->left) +
                        dfs(root->right);

        long long other = total - sum;

        ans = max(ans, sum * other);

        return sum;
    }

    int maxProduct(TreeNode* root) {
        total = getSum(root);
        ans = 0;
        dfs(root);

        return ans % 1000000007;
    }
};
