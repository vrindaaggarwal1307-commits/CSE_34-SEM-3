#include <iostream>
using namespace std;

#define MAX 100

class PriorityQueue {
    int arr[MAX];
    int size;

public:
    PriorityQueue() {
        size = 0;
    }

    void enqueue(int value) {
        if (size == MAX) {
            cout << "PQ is Full" << endl;
            return;
        }

        arr[size] = value;
        size++;

        cout << value << " is inserted" << endl;
    }


    void dequeue() {
        if (size == 0) {
            cout << "PQ is Empty" << endl;
            return;
        }

        int maxIndex = 0;


        for (int i = 1; i < size; i++) {
            if (arr[i] > arr[maxIndex]) {
                maxIndex = i;
            }
        }

        cout << arr[maxIndex] << " deleted" << endl;

        for (int i = maxIndex; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;
    }

    void display() {
        if (size == 0) {
            cout << "PQ is Empty" << endl;
            return;
        }

        cout << "PQ: ";

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.enqueue(30);
    pq.enqueue(10);
    pq.enqueue(50);
    pq.enqueue(20);

    pq.display();

    pq.dequeue();
    pq.display();

    pq.dequeue();
    pq.display();

    return 0;
}
