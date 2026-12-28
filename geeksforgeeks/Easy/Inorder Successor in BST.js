/* Structure of a Binary Search Tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/


class Solution {
  public:
    int inOrderSuccessor(Node *root, Node *k) {

        Node* successor = NULL;

        while(root != NULL) {
            if(k->data >= root->data) {
                root = root->right;
            }
            else {
                successor = root;
                root = root->left;
            }
        }

        return successor ? successor->data : -1;
    }
};
