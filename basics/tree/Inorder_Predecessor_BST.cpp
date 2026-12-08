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

// Find maximum node
Node* findMax(Node* root) {
    while (root != nullptr && root->right != nullptr) {
        root = root->right;
    }

    return root;
}

// Find Inorder Predecessor
Node* inorderPredecessor(Node* root, int key) {
    Node* current = root;
    Node* predecessor = nullptr;

    // Search for the given key
    while (current != nullptr && current->data != key) {

        if (key > current->data) {
            predecessor = current;
            current = current->right;
        }
        else {
            current = current->left;
        }
    }

    // Key does not exist
    if (current == nullptr) {
        return nullptr;
    }

    // Case 1: Left subtree exists
    if (current->left != nullptr) {
        return findMax(current->left);
    }

    // Case 2: No left subtree
    return predecessor;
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

    int key = 50;

    Node* result = inorderPredecessor(root, key);

    if (result != nullptr) {
        cout << "\nInorder Predecessor of "
             << key << " is: " << result->data;
    }
    else {
        cout << "\nInorder Predecessor does not exist.";
    }

    return 0;
}
