#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
};

node* head = NULL;

// Push operation
void push() {
    int x;
    cin >> x;

    node* temp = new node();
    temp->data = x;
    temp->next = head;
    head = temp;
}

// Pop operation
int pop() {
    if (head == NULL) {
        cout << "Stack Underflow\n";
        return -1;
    }

    int x = head->data;
    node* temp = head;
    head = head->next;
    delete temp;

    return x;
}

// Display stack
void display() {
    if (head == NULL) {
        cout << "Stack is Empty\n";
        return;
    }

    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int choice;

    while (true) {
        cout << "\n1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter element: ";
                push();
                break;

            case 2: {
                int val = pop();
                if (val != -1)
                    cout << "Popped element: " << val << endl;
                break;
            }

            case 3:
                cout << "Stack: ";
                display();
                break;

            case 4:
                return 0;

            default:
                cout << "Invalid Choice\n";
        }
    }
}