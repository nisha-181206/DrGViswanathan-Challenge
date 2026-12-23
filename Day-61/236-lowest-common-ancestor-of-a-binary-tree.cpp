/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
    bool foundP = false, foundQ = false;

    TreeNode* dfs(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (!root) return nullptr;

        TreeNode* left = dfs(root->left, p, q);
        TreeNode* right = dfs(root->right, p, q);

        if (root == p) foundP = true;
        if (root == q) foundQ = true;

        if (root == p || root == q)
            return root;

        if (left && right)
            return root;

        return left ? left : right;
    }

public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        foundP = foundQ = false;

        TreeNode* ans = dfs(root, p, q);

        return (foundP && foundQ) ? ans : nullptr;
    }
};
