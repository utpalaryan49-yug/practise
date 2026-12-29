
#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }

    void insertAtTail(Node* &tail, int value) {

        Node* temp = new Node(value);

        tail->next = temp;

        tail = temp;
    }

    void print(Node* head) {

        Node* temp = head;

        while(temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main() {

    Node* node1 = new Node(10);

    Node* head = node1;
    Node* tail = node1;

    node1->insertAtTail(tail, 20);
    node1->insertAtTail(tail, 30);
    node1->insertAtTail(tail, 40);

    node1->print(head);

    return 0;
}
