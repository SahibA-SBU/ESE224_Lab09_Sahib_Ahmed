#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int value) {
    if (root == nullptr) return new Node(value);
    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);
    return root;
}

int findMin(Node* root) {
    while (root->left != nullptr)
        root = root->left;
    return root->data;
}

int findMax(Node* root) {
    while (root->right != nullptr)
        root = root->right;
    return root->data;
}

int main() {
    int n, value;
    Node* root = nullptr;

    cout << "Enter number of elements to insert into the BST: ";
    cin >> n;

    cout << "Enter " << n << " integer values: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        root = insert(root, value);
    }

    cout << "\nMinimum value in BST: " << findMin(root) << endl;
    cout << "Maximum value in BST: " << findMax(root) << endl;

    return 0;
}