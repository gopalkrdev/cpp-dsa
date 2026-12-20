#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// Count leaf nodes
int countLeafNodes(Node* root) {

    // Base case
    if (root == nullptr) {
        return 0;
    }

    // Check if current node is a leaf
    if (root->left == nullptr && root->right == nullptr) {
        return 1;
    }

    // Count leaf nodes in left and right subtrees
    return countLeafNodes(root->left) +
           countLeafNodes(root->right);
}

// Inorder traversal
void inorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Main function
int main() {

    // Creating Binary Tree
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->right = new Node(6);

    cout << "Inorder Traversal: ";
    inorder(root);

    int totalLeafNodes = countLeafNodes(root);

    cout << "\nTotal Leaf Nodes: "
         << totalLeafNodes << endl;

    return 0;
}
