#include <iostream>
#include <climits>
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

// Validate BST using Range
bool isValidBST(Node* root, long long minValue, long long maxValue) {

    // Empty tree is a valid BST
    if (root == nullptr) {
        return true;
    }

    // Check current node value
    if (root->data <= minValue || root->data >= maxValue) {
        return false;
    }

    // Check left and right subtrees
    return isValidBST(root->left, minValue, root->data) &&
           isValidBST(root->right, root->data, maxValue);
}

int main() {

    // Creating Binary Tree
    Node* root = new Node(50);

    root->left = new Node(30);
    root->right = new Node(70);

    root->left->left = new Node(20);
    root->left->right = new Node(40);

    root->right->left = new Node(60);
    root->right->right = new Node(80);

    // Validate BST
    if (isValidBST(root, LLONG_MIN, LLONG_MAX)) {
        cout << "Valid Binary Search Tree";
    }
    else {
        cout << "Invalid Binary Search Tree";
    }

    return 0;
}
