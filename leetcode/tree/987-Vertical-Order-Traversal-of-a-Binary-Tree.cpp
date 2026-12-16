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
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        // Stores: HD -> Level -> Sorted Node Values
        map<int, map<int, multiset<int>>> nodes;

        // Queue stores: Node, HD, Level
        queue<pair<TreeNode*, pair<int, int>>> q;

        // Initially root is at HD=0, Level=0
        q.push({root, {0, 0}});

        // BFS traversal
        while (!q.empty()) {

            auto p = q.front();
            q.pop();

            TreeNode* node = p.first;

            int hd = p.second.first;
            int level = p.second.second;

            // Store current node
            nodes[hd][level].insert(node->val);

            // Visit left child
            if (node->left) {
                q.push({node->left, {hd - 1, level + 1}});
            }

            // Visit right child
            if (node->right) {
                q.push({node->right, {hd + 1, level + 1}});
            }
        }

        // Prepare final answer
        vector<vector<int>> ans;

        for (auto col : nodes) {

            vector<int> column;

            for (auto row : col.second) {

                for (auto value : row.second) {
                    column.push_back(value);
                }
            }

            ans.push_back(column);
        }

        return ans;
    }
};
