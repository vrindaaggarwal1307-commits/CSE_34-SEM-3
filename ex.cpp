#include <iostream>
using namespace std;
#define N 5
class Queue {
    int q[N];
    int front, rear;
public:
    Queue()
    {
        front = -1;
        rear = -1;
    }
    void enqueue(int value)
    {
        if (rear == N – 1) {
            cout << "Queue Overflow\n";
            return;
        }
        if (front == -1)
                                                                                                                                  Page No. 8
  front = 0;
        rear++;
        q[rear] = value;
    }
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow\n";
            return;
        }
        cout << "Deleted from normal queue: " << q[front] << endl;
        front++;
        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }
    void display() {
        if (front == -1) {
            cout << "Normal Queue is empty\n";
            return;
        }
        cout << "Normal Queue: ";
        for (int i = front; i <= rear; i++)
            cout << q[i] << " ";
        cout << endl; }
    };
// ====== CIRCULAR QUEUE ======
class CircularQueue {
    int q[N];
                                                                                                                                   Page No. 9   
int front, rear;
public:
    CircularQueue()
    {
        front = -1;
        rear = -1;
    }
    void enqueue(int value) {
        if ((rear + 1) % N == front) {
            cout << "Circular Queue Overflow\n";
            return;
        }
        if (front == -1) { 
            front = 0;
            rear = 0;
        }
        else {
            rear = (rear + 1) % N;
        }

        q[rear] = value;
    }
    void dequeue() {
        if (front == -1) {
            cout << "Circular Queue Underflow\n";
            return;
        }
        cout << "Deleted from circular queue: " << q[front] << endl;
        if (front == rear) {
                                                                                                                                  Page No. 10   
      front = -1;
            rear = -1;
        }
        else {
            front = (front + 1) % N; }
        }
    void display() {
        if (front == -1) {
            cout << "Circular Queue is empty\n";
            return; }
        cout << "Circular Queue: ";
        int i = front;
        while (true) {
            cout << q[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % N; }
        cout << endl; }
};

// ================= MAIN FUNCTION =================

int main() {
    cout << "== NORMAL QUEUE ==\n";
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
                                                                                                                                  Page No. 11
  q.enqueue(50);
    q.display();
    q.dequeue();
    q.dequeue();
    q.display();
    q.enqueue(60);
    q.display();
    // -------- Circular Queue --------

    cout << "\n===== CIRCULAR QUEUE =====\n";
    CircularQueue cq;
    cq.enqueue(10);
    cq.enqueue(20);
    cq.enqueue(30);
    cq.enqueue(40);
    cq.enqueue(50);
    cq.display();
    cq.dequeue();
    cq.dequeue();
    cq.display();
    cq.enqueue(60);
    cq.enqueue(70);
    cq.display();
    cq.enqueue(80);
    return 0;
}
