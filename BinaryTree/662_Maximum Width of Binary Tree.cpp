/*
LeetCode 662 - Maximum Width of Binary Tree

Example:
Input: root = [1,3,2,5,null,null,9]
Output: 4
*/

class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (root == nullptr) return 0;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});

        unsigned long long ans = 0;

        while (!q.empty()) {
            int size = q.size();

            unsigned long long offset = q.front().second;
            unsigned long long first = 0;
            unsigned long long last = 0;

            for (int i = 0; i < size; i++) {
                auto current = q.front();
                q.pop();

                TreeNode* node = current.first;
                unsigned long long index = current.second - offset;

                if (i == 0) first = index;
                if (i == size - 1) last = index;

                if (node->left != nullptr) {
                    q.push({node->left, 2 * index});
                }

                if (node->right != nullptr) {
                    q.push({node->right, 2 * index + 1});
                }
            }

            ans = max(ans, last - first + 1);
        }

        return static_cast<int>(ans);
    }
};
