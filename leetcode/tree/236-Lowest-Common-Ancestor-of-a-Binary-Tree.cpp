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
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        // Base case
        if (root == NULL || root == p || root == q) {
            return root;
        }

        // Search left subtree
        TreeNode* left = lowestCommonAncestor(root->left, p, q);

        // Search right subtree
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        // Both sides have found a node
        if (left != NULL && right != NULL) {
            return root;
        }

        // Return the non-NULL side
        if (left != NULL) {
            return left;
        }

        return right;
    }
};