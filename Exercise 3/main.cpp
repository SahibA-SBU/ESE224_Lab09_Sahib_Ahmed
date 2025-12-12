#include <iostream>
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : data(v), left(nullptr), right(nullptr) {}
};

struct ListNode {
    int data;
    ListNode* next;
    ListNode(int v) : data(v), next(nullptr) {}
};

void appendToList(ListNode*& head, ListNode*& tail, int value) {
    ListNode* newNode = new ListNode(value);
    if (head == nullptr) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}

void preorderToList(TreeNode* root, ListNode*& head, ListNode*& tail) {
    if (root == nullptr) return;
    appendToList(head, tail, root->data);
    preorderToList(root->left, head, tail);
    preorderToList(root->right, head, tail);
}

void bubbleSort(ListNode* head) {
    bool swapped;
    do {
        swapped = false;
        ListNode* p = head;
        while (p->next != nullptr) {
            if (p->data > p->next->data) {
                int temp = p->data;
                p->data = p->next->data;
                p->next->data = temp;
                swapped = true;
            }
            p = p->next;
        }
    } while (swapped);
}

void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

//preorder traversal technique

int main() {
    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(6);
    root->right = new TreeNode(15);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(8);
    root->right->left = new TreeNode(12);
    root->right->right = new TreeNode(18);

    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    preorderToList(root, head, tail);

    cout << "Linked List BEFORE sorting (Preorder Traversal Order):" << endl;
    printList(head);
    cout << endl;

    bubbleSort(head);

    cout << "Linked List AFTER sorting (Ascending Order):" << endl;
    printList(head);

    return 0;
}
