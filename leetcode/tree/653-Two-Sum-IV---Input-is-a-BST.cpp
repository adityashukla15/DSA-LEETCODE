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
    bool findTarget(TreeNode* root, int k) {
        stack<TreeNode*> s1, s2;

        TreeNode* curr1 = root;
        TreeNode* curr2 = root;

        while (true) {

            // Inorder: Smallest element
            while (curr1) {
                s1.push(curr1);
                curr1 = curr1->left;
            }

            // Reverse Inorder: Largest element
            while (curr2) {
                s2.push(curr2);
                curr2 = curr2->right;
            }

            TreeNode* a = s1.top();
            TreeNode* b = s2.top();

            if (a == b || a->val >= b->val)
                return false;

            int sum = a->val + b->val;

            if (sum == k)
                return true;

            if (sum < k) {
                curr1 = a->right;
                s1.pop();
            }
            else {
                curr2 = b->left;
                s2.pop();
            }
        }

        return false;
    }
};