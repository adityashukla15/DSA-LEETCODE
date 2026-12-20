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

    // Step 1: Store parent of every node
    void markParents(TreeNode* root,
                     unordered_map<TreeNode*, TreeNode*>& parent) {

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {

            TreeNode* node = q.front();
            q.pop();

            if (node->left) {
                parent[node->left] = node;
                q.push(node->left);
            }

            if (node->right) {
                parent[node->right] = node;
                q.push(node->right);
            }
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        unordered_map<TreeNode*, TreeNode*> parent;

        // Create parent mapping
        markParents(root, parent);

        // BFS from target
        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;

        q.push(target);
        visited.insert(target);

        int currLevel = 0;

        while (!q.empty()) {

            int size = q.size();

            // Stop when we reach distance K
            if (currLevel == k) break;

            currLevel++;

            for (int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();

                // Move left
                if (node->left &&
                    !visited.count(node->left)) {

                    q.push(node->left);
                    visited.insert(node->left);
                }

                // Move right
                if (node->right &&
                    !visited.count(node->right)) {

                    q.push(node->right);
                    visited.insert(node->right);
                }

                // Move to parent
                if (parent[node] &&
                    !visited.count(parent[node])) {

                    q.push(parent[node]);
                    visited.insert(parent[node]);
                }
            }
        }

        // Collect all nodes at distance K
        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};
