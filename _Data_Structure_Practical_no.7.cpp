//To implement a circular queue and deque to simulate call center request handling and priority customer support.


#include <iostream>
#include <deque>
using namespace std;

// Circular Queue
class CircularQueue {
    int q[5];
    int front, rear, count;

public:
    CircularQueue() {
        front = 0;
        rear = -1;
        count = 0;
    }

    void enqueue(int x) {
        if (count == 5) {
            cout << "Queue Full\n";
            return;
        }

        rear = (rear + 1) % 5;
        q[rear] = x;
        count++;
    }

    void dequeue() {
        if (count == 0) {
            cout << "Queue Empty\n";
            return;
        }

        cout << "Handled Call: " << q[front] << endl;
        front = (front + 1) % 5;
        count--;
    }

    void display() {
        for (int i = 0; i < count; i++)
            cout << q[(front + i) % 5] << " ";
        cout << endl;
    }
};

int main() {
    CircularQueue cq;

    cout << "Circular Queue:\n";

    cq.enqueue(101);
    cq.enqueue(102);
    cq.enqueue(103);

    cq.display();
    cq.dequeue();
    cq.display();

    // Deque for Priority Support
    deque<int> dq;

    cout << "\nPriority Customer Support:\n";

    dq.push_back(201);
    dq.push_back(202);
    dq.push_front(100);

    cout << "Requests: ";

    for (int x : dq)
        cout << x << " ";

    cout << "\nServed Priority Request: "
         << dq.front() << endl;

    dq.pop_front();

    cout << "Remaining Requests: ";

    for (int x : dq)
        cout << x << " ";

    return 0;
}
