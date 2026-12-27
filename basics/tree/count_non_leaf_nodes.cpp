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

// Count non-leaf nodes
int countNonLeafNodes(Node* root) {

    // Base case: Empty tree
    if (root == nullptr) {
        return 0;
    }

    // Leaf node condition
    if (root->left == nullptr && root->right == nullptr) {
        return 0;
    }

    // Count current node and internal nodes of subtrees
    return 1 + countNonLeafNodes(root->left)
             + countNonLeafNodes(root->right);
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

// Free allocated memory
void deleteTree(Node* root) {
    if (root == nullptr) {
        return;
    }

    deleteTree(root->left);
    deleteTree(root->right);

    delete root;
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

    cout << "\nTotal Non-Leaf Nodes: "
         << countNonLeafNodes(root) << endl;

    // Release memory
    deleteTree(root);

    return 0;
}
