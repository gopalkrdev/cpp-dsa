#include <iostream>
using namespace std;

// Node Structure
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

// Insert Node into BST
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

// Find Minimum Element
int findMinimum(Node* root) {

    if (root == nullptr) {
        return -1;
    }

    while (root->left != nullptr) {
        root = root->left;
    }

    return root->data;
}

// Find Maximum Element
int findMaximum(Node* root) {

    if (root == nullptr) {
        return -1;
    }

    while (root->right != nullptr) {
        root = root->right;
    }

    return root->data;
}

int main() {

    Node* root = nullptr;

    // Creating BST
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    cout << "Minimum Element: "
         << findMinimum(root) << endl;

    cout << "Maximum Element: "
         << findMaximum(root) << endl;

    return 0;
}
