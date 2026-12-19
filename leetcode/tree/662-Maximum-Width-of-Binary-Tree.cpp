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
    int widthOfBinaryTree(TreeNode* root) {

        if (root == NULL) return 0;

        // Queue stores node and its index
        queue<pair<TreeNode*, unsigned long long>> q;

        q.push({root, 0});

        unsigned long long ans = 0;

        while (!q.empty()) {

            int size = q.size();

            // First index of current level
            unsigned long long start = q.front().second;

            unsigned long long first = 0, last = 0;

            for (int i = 0; i < size; i++) {

                auto [node, index] = q.front();
                q.pop();

                // Normalize index to avoid overflow
                index = index - start;

                if (i == 0) first = index;
                if (i == size - 1) last = index;

                // Left child
                if (node->left) {
                    q.push({node->left, 2 * index});
                }

                // Right child
                if (node->right) {
                    q.push({node->right, 2 * index + 1});
                }
            }

            // Calculate current level width
            ans = max(ans, last - first + 1);
        }

        return (int)ans;
    }
};