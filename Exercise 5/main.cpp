#include <iostream>
#include <bitset>
using namespace std;

struct Node {
    int flags;
    Node* next;
    Node* prev;
    Node(int f) : flags(f), next(nullptr), prev(nullptr) {}
};

void printForward(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->flags << " (" << bitset<3>(temp->flags) << ") -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void printBackward(Node* tail) {
    Node* temp = tail;
    while (temp != nullptr) {
        cout << temp->flags << " (" << bitset<3>(temp->flags) << ") -> ";
        temp = temp->prev;
    }
    cout << "NULL" << endl;
}

void toggleActive(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        temp->flags ^= (1 << 1);
        temp = temp->next;
    }
}

int main() {
    Node* n1 = new Node(3);
    Node* n2 = new Node(4);
    Node* n3 = new Node(1);
    Node* n4 = new Node(6);

    n1->next = n2;
    n2->prev = n1;
    n2->next = n3;
    n3->prev = n2;
    n3->next = n4;
    n4->prev = n3;

    Node* head = n1;
    Node* tail = n4;

    cout << "Bit meaning: bit0=Visible, bit1=Active, bit2=Locked\n" << endl;

    cout << "Before Toggling Bit 1 (Active):" << endl;
    cout << "Forward: ";
    printForward(head);
    cout << "Backward: ";
    printBackward(tail);
    cout << endl;

    toggleActive(head);

    cout << "After Toggling Bit 1 (Active):" << endl;
    cout << "Forward: ";
    printForward(head);
    cout << "Backward: ";
    printBackward(tail);

    return 0;
}
