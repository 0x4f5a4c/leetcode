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

// what my thinking is 
// if the depth of both the side is same till we found the element means they are cousins otherwise they are not
class Solution {
public:
    int x_depth = -1, y_depth = -1;
    TreeNode *x_parent = nullptr;
    TreeNode *y_parent = nullptr;

    void dfs(TreeNode *node, TreeNode *parent, int depth, int x, int y) {
        if (!node) return;

        if (node->val == x) {
            x_depth = depth;
            x_parent = parent;
        } else if (node->val == y) {
            y_depth = depth;
            y_parent = parent;
        }

        dfs(node->left, node, depth+1, x, y);
        dfs(node->right, node, depth+1, x, y);
    }

    bool isCousins(TreeNode* root, int x, int y) {
        if (!root) return false;
        dfs(root, nullptr, 0, x, y);
        return (x_depth == y_depth) && (x_parent != y_parent);
    }
};