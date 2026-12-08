#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertAtBeginning(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    Node* temp = head;

    while (temp->next != head) {
        temp = temp->next;
    }

    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}

void insertAtEnd(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    Node* temp = head;

    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = head;
}

void insertAtPosition(int val, int pos) {
    if (pos <= 1 || head == NULL) {
        insertAtBeginning(val);
        return;
    }

    Node* temp = head;

    for (int i = 1; i < pos - 1 && temp->next != head; i++) {
        temp = temp->next;
    }

    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteFromBeginning() {
    if (head == NULL) return;

    if (head->next == head) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    Node* last = head;

    while (last->next != head) {
        last = last->next;
    }

    head = head->next;
    last->next = head;

    delete temp;
}

void deleteFromEnd() {
    if (head == NULL) return;

    if (head->next == head) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while (temp->next->next != head) {
        temp = temp->next;
    }

    Node* delNode = temp->next;
    temp->next = head;

    delete delNode;
}

void deleteFromPosition(int pos) {
    if (head == NULL || pos < 1) return;

    if (pos == 1) {
        deleteFromBeginning();
        return;
    }

    Node* temp = head;

    for (int i = 1; i < pos - 1 && temp->next != head; i++) {
        temp = temp->next;
    }

    if (temp->next == head) return;

    Node* delNode = temp->next;
    temp->next = delNode->next;

    delete delNode;
}

void display() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;

    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);

    cout << "(HEAD)\n";
}

int main() {
    int choice, val, pos;

    while (true) {
        cout << "\n1. Insert at Beginning";
        cout << "\n2. Insert at End";
        cout << "\n3. Insert at Position";
        cout << "\n4. Delete from Beginning";
        cout << "\n5. Delete from End";
        cout << "\n6. Delete from Position";
        cout << "\n7. Display";
        cout << "\n8. Exit";
        cout << "\nEnter choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                cin >> val;
                insertAtBeginning(val);
                break;

            case 2:
                cin >> val;
                insertAtEnd(val);
                break;

            case 3:
                cin >> val >> pos;
                insertAtPosition(val, pos);
                break;

            case 4:
                deleteFromBeginning();
                break;

            case 5:
                deleteFromEnd();
                break;

            case 6:
                cin >> pos;
                deleteFromPosition(pos);
                break;

            case 7:
                display();
                break;

            case 8:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}