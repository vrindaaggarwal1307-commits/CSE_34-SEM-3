#include <iostream>
using namespace std;

#define size 5

int queue[size];
int front = -1;
int rear = -1;
 
void enqueue(int value) {
    if(rear == size-1){
        cout<<"overflow"<<endl;
        return;
    }
    if(front == -1 && rear ==-1){
        front = rear = 0;
        queue[rear] = value;
    }
    else {
        rear++;
        queue[rear] = value;
    }
}

void dequeue() {
    if(front == -1){
        cout<<"underflow"<<endl;
        return;
    }
    else if(front == rear){
        front = rear = -1;
    }
    else {
        front++;
    }
}

void display() {
 if(front == -1){
    cout<<"queue is empty"<<endl;
 }
 else {
    for(int i=front; i<=rear; i++){
        cout<<queue[i]<<" ";
    }
 }
}

int main(){
    int choice, value;
    while(1){
        cout<<"1. enqueue"<<endl;
        cout<<"2. dequeue"<<endl;
        cout<<"3. display"<<endl;
        cout<<"4. exit"<<endl;
        cout<<"enter your choice: ";
        cin>>choice;
        switch (choice)
        {
        case 1:
            cout<<"enter value to enqueue: ";
            cin>>value;
            enqueue(value);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            cout<<"invalid choice"<<endl;
        }
    }



}