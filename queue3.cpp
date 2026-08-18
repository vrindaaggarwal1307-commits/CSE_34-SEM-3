#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;
void insert(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    if (front == NULL) {
        front = rear = newNode;

        newNode->next = newNode;
        newNode ->prev = newNode;
    }
    else {
        newNode->next=front;
        newNode->prev=rear;

        rear->next = newNode;
        front->prev = newNode;

        rear=newNode;
    }
}

void deleteNode() {
    if (front == NULL) {
        cout << "Queue is empty\n";
        return;
    }
    if (front == rear) {
        delete front;
        front = rear = NULL;
    }
    else {
        Node* temp = front;

        front = front->next;

        front->prev = rear;
        rear->next = front;

        delete temp;
    }
}

void display() {
    if (front == NULL) {
        cout << "Queue is empty\n";
        return;
    }

    Node* temp = front;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != front);

    cout << endl;
}

int main() {

    insert(10);
    insert(20);
    insert(30);

    cout << "After insertion: ";
    display();

    deleteNode();

    cout << "After deletion: ";
    display();

    return 0;
}