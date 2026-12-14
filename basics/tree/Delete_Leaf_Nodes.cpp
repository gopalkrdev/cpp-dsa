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

// Delete all original leaf nodes
Node* deleteLeafNodes(Node* root) {

    // Base case
    if (root == nullptr) {
        return nullptr;
    }

    // Check if current node is a leaf
    if (root->left == nullptr && root->right == nullptr) {
        delete root;
        return nullptr;
    }

    // Recursively process left and right subtrees
    root->left = deleteLeafNodes(root->left);
    root->right = deleteLeafNodes(root->right);

    return root;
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

    cout << "Original Tree (Inorder): ";
    inorder(root);

    // Delete leaf nodes
    root = deleteLeafNodes(root);

    cout << "\nAfter Deleting Leaf Nodes: ";
    inorder(root);

    return 0;
}
