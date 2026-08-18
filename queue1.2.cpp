//simple using linked list

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class Queue
{
    int front, rear;
    Node* head;
}

//i=front; if(front<=rear) {wile(i<=rear) cout<<queue[rear+1];} else (wile(i<=size-1) cout<<queue[rear++]; i=0; wile(i<=rear) cout<<queue[rear+1];)
//wile(true){ cout<<queue[i]; if(i==rear) break; i=(i+1)%size; }
