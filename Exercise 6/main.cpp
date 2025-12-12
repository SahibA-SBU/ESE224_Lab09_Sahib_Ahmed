#include <iostream>
#include <vector>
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

void inorder(Node* root, vector<int>& values) {
    if (root == nullptr) return;
    inorder(root->left, values);
    values.push_back(root->data);
    inorder(root->right, values);
}

bool findTarget(Node* root, int k) {
    vector<int> values;
    inorder(root, values);

    int left = 0, right = values.size() - 1;
    while (left < right) {
        int sum = values[left] + values[right];
        if (sum == k) return true;
        if (sum < k) left++;
        else right--;
    }
    return false;
}

int main() {
    int n, k, value;
    Node* root = nullptr;

    cout << "Enter number of elements in BST: ";
    cin >> n;

    cout << "Enter " << n << " node values: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        root = insert(root, value);
    }

    cout << "Enter target sum k: ";
    cin >> k;

    cout << (findTarget(root, k) ? "True" : "False") << endl;

    return 0;
}
