class Solution {
public:
    int moves = 0;

    int dfs(TreeNode* root) {
        if (root == NULL) return 0;

        int left = dfs(root->left);
        int right = dfs(root->right);

        moves += abs(left) + abs(right);

        return root->val + left + right - 1;
    }

    int distributeCoins(TreeNode* root) {
        dfs(root);
        return moves;
    }
};
