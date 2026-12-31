//To implement queue operations using arrays and linked lists for managing ticket reservation requests.v


#include <iostream>
using namespace std;

// Queue using Array
class ArrayQueue {
    int q[10];
    int front, rear;

public:
    ArrayQueue() {
        front = 0;
        rear = -1;
    }

    void enqueue(int x) {
        if (rear == 9) {
            cout << "Queue Full\n";
            return;
        }
        q[++rear] = x;
    }

    void dequeue() {
        if (front > rear) {
            cout << "Queue Empty\n";
            return;
        }
        cout << "Served Request: " << q[front++] << endl;
    }

    void display() {
        for (int i = front; i <= rear; i++)
            cout << q[i] << " ";
        cout << endl;
    }
};

// Queue using Linked List
class LinkedQueue {
    struct Node {
        int data;
        Node* next;
    };

    Node *front, *rear;

public:
    LinkedQueue() {
        front = rear = NULL;
    }

    void enqueue(int x) {
        Node* n = new Node{x, NULL};

        if (rear == NULL)
            front = rear = n;
        else {
            rear->next = n;
            rear = n;
        }
    }

    void dequeue() {
        if (front == NULL) {
            cout << "Queue Empty\n";
            return;
        }

        Node* temp = front;
        cout << "Served Request: " << temp->data << endl;

        front = front->next;

        if (front == NULL)
            rear = NULL;

        delete temp;
    }

    void display() {
        Node* temp = front;

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    ~LinkedQueue() {
        while (front != NULL) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }
};

int main() {
    ArrayQueue q;

    q.enqueue(101);
    q.enqueue(102);
    q.enqueue(103);

    cout << "Array Queue:\n";
    q.display();

    q.dequeue();
    q.display();

    cout << "\nLinked List Queue:\n";

    LinkedQueue lq;
    lq.enqueue(201);
    lq.enqueue(202);
    lq.enqueue(203);

    lq.display();
    lq.dequeue();
    lq.display();

    return 0;
}
