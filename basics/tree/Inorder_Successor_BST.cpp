#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

// Insert node in BST
Node* insert(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

// Find minimum node
Node* findMin(Node* root) {
    while (root != nullptr && root->left != nullptr) {
        root = root->left;
    }

    return root;
}

// Find Inorder Successor
Node* inorderSuccessor(Node* root, int key) {
    Node* current = root;
    Node* successor = nullptr;

    // Search for the given key
    while (current != nullptr && current->data != key) {

        if (key < current->data) {
            successor = current;
            current = current->left;
        }
        else {
            current = current->right;
        }
    }

    // Key does not exist
    if (current == nullptr) {
        return nullptr;
    }

    // Case 1: Right subtree exists
    if (current->right != nullptr) {
        return findMin(current->right);
    }

    // Case 2: No right subtree
    return successor;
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
    Node* root = nullptr;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    cout << "Inorder Traversal: ";
    inorder(root);

    int key = 40;

    Node* result = inorderSuccessor(root, key);

    if (result != nullptr) {
        cout << "\nInorder Successor of "
             << key << " is: " << result->data;
    }
    else {
        cout << "\nInorder Successor does not exist.";
    }

    return 0;
}
