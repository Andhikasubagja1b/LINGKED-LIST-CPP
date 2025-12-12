#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev;
};

Node *createNode(Node *prevNode, int newData) {
    Node *newNode = new Node();
    newNode->data = newData;
    newNode->prev = prevNode;
    newNode->next = NULL;

    if (prevNode != NULL) {
        prevNode->next = newNode;
    }

    return newNode;
}

void displayList(Node *head) {
    cout << "List: ";
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

void displayReversed(Node *tail) {
    cout << "Reversed List: ";
    while (tail != NULL) {
        cout << tail->data << " ";
        tail = tail->prev;
    }
    cout << endl;
}

int main() {
    Node *head = NULL;
    Node *tail = NULL;
    int n, data;

    cout << "Masukkan jumlah node: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Masukkan data node ke-" << i+1 << ": ";
        cin >> data;

        if (head == NULL) {
            head = createNode(NULL, data);
            tail = head;
        } else {
            tail = createNode(tail, data);
        }
    }

    displayList(head);
    displayReversed(tail);

    // Membersihkan memori
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
