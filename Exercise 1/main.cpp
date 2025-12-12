#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

int traverseAndSum(Node* root, string role) {
    if (root == nullptr) return 0;

    if (role == "Root")
        cout << "Root: " << root->data << endl;
    else {
        cout << role << ": " << root->data;
        if (!root->left && !root->right)
            cout << " (Leaf)";
        cout << endl;
    }

    int leftSum = traverseAndSum(root->left, "Left Child");
    int rightSum = traverseAndSum(root->right, "Right Child");

    return root->data + leftSum + rightSum;
}

int main() {
    Node* root = new Node(10);
    root->left = new Node(6);
    root->right = new Node(15);
    root->left->left = new Node(3);
    root->left->right = new Node(8);
    root->right->left = new Node(12);
    root->right->right = new Node(18);

    cout << "Recursive Tree Traversal:" << endl;

    int totalSum = traverseAndSum(root, "Root");

    cout << "\nTotal Sum of All Nodes: " << totalSum << endl;
    return 0;
}
