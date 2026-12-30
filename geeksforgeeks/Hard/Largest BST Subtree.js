/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/


class Solution {
  public:

    struct NodeInfo {
        bool isBST;
        int size;
        int minVal;
        int maxVal;
    };

    NodeInfo solve(Node* root) {

        // Empty subtree is a valid BST
        if (root == NULL) {
            return {true, 0, INT_MAX, INT_MIN};
        }

        // Get information from left and right subtrees
        NodeInfo left = solve(root->left);
        NodeInfo right = solve(root->right);

        NodeInfo curr;

        // Check whether current subtree is a BST
        if (left.isBST && right.isBST &&
            left.maxVal < root->data &&
            right.minVal > root->data) {

            curr.isBST = true;

            curr.size = left.size + right.size + 1;

            curr.minVal = min(root->data, left.minVal);
            curr.maxVal = max(root->data, right.maxVal);

        }
        else {

            curr.isBST = false;

            // Keep the largest BST found in either subtree
            curr.size = max(left.size, right.size);

            curr.minVal = INT_MIN;
            curr.maxVal = INT_MAX;
        }

        return curr;
    }

    int largestBst(Node *root) {

        return solve(root).size;
    }
};
