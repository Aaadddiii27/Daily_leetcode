/*
LeetCode 515 - Find Largest Value in Each Tree Row

Example:
Input: root = [1,3,2,5,3,null,9]
Output: [1,3,9]
*/

class Solution {
public:
    vector<int> largestValues(TreeNode* root) {
        vector<int> ans;

        if (root == nullptr) return ans;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            int maxi = INT_MIN;

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                maxi = max(maxi, node->val);

                if (node->left != nullptr) {
                    q.push(node->left);
                }

                if (node->right != nullptr) {
                    q.push(node->right);
                }
            }

            ans.push_back(maxi);
        }

        return ans;
    }
};
