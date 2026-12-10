/*
LeetCode 437 - Path Sum III

Example:
Input: root = [10,5,-3,3,2,null,11,3,-2,null,1], targetSum = 8
Output: 3
*/

class Solution {
public:
    int countFrom(TreeNode* root, long long targetSum) {
        if (root == nullptr) return 0;

        int count = 0;

        if (root->val == targetSum) {
            count++;
        }

        count += countFrom(root->left, targetSum - root->val);
        count += countFrom(root->right, targetSum - root->val);

        return count;
    }

    int pathSum(TreeNode* root, int targetSum) {
        if (root == nullptr) return 0;

        int count = countFrom(root, targetSum);

        count += pathSum(root->left, targetSum);
        count += pathSum(root->right, targetSum);

        return count;
    }
};
