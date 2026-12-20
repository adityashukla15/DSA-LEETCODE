/* Structure of a Tree Node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/



class Solution {
  public:
    bool isSumProperty(Node *root) {

        // Empty tree
        if (root == NULL) return true;

        // Leaf node
        if (root->left == NULL && root->right == NULL)
            return true;

        int left = 0;
        int right = 0;

        if (root->left)
            left = root->left->data;

        if (root->right)
            right = root->right->data;

        // Check children sum
        if (root->data != left + right)
            return false;

        // Check left and right subtrees
        return isSumProperty(root->left) &&
               isSumProperty(root->right);
    }
};
