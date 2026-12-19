class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, map<int, multiset<int>>> nodes;

        function<void(TreeNode*, int, int)> dfs =
        [&](TreeNode* node, int row, int col) {
            if (node == NULL) return;

            nodes[col][row].insert(node->val);

            dfs(node->left, row + 1, col - 1);
            dfs(node->right, row + 1, col + 1);
        };

        dfs(root, 0, 0);

        vector<vector<int>> ans;

        for (auto& col : nodes) {
            vector<int> values;

            for (auto& row : col.second) {
                for (int val : row.second) {
                    values.push_back(val);
                }
            }

            ans.push_back(values);
        }

        return ans;
    }
};
