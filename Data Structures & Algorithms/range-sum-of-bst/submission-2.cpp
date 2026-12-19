/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int rangeSumBST(TreeNode* root, int low, int high) {
        std::stack<TreeNode*> s;

        int res = 0;
        s.push(root);
        while (!s.empty()) {
            const auto node = s.top();
            s.pop();

            if (!node) continue;

            if (node->val <= high && node->val >= low) {
                s.push(node->left);
                s.push(node->right);

                res += node->val;
            } else if (node->val > high) {
                s.push(node->left);
            } else {
                s.push(node->right);
            }
        }

        return res;
    }
};