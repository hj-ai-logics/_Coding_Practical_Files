//To implement stack operations using arrays and linked lists to simulate browser backtracking functionality.


#include <iostream>
using namespace std;

// Stack using Array
class ArrayStack {
    string pages[10];
    int top;

public:
    ArrayStack() {
        top = -1;
    }

    void push(string page) {
        if (top == 9) {
            cout << "Stack Overflow\n";
            return;
        }
        pages[++top] = page;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Empty\n";
            return;
        }
        cout << "Back from: " << pages[top--] << endl;
    }

    void display() {
        if (top == -1) {
            cout << "No webpage\n";
            return;
        }
        cout << "Current Page: " << pages[top] << endl;
    }
};

// Stack using Linked List
class LinkedStack {
    struct Node {
        string page;
        Node* next;
    };

    Node* top = NULL;

public:
    void push(string page) {
        Node* n = new Node{page, top};
        top = n;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack Empty\n";
            return;
        }

        Node* temp = top;
        cout << "Back from: " << temp->page << endl;
        top = top->next;
        delete temp;
    }

    void display() {
        if (top == NULL) {
            cout << "No webpage\n";
            return;
        }
        cout << "Current Page: " << top->page << endl;
    }

    ~LinkedStack() {
        while (top != NULL) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    ArrayStack s;

    s.push("Google");
    s.push("YouTube");
    s.push("Wikipedia");

    s.display();
    s.pop();
    s.display();

    cout << "\nLinked List Stack:\n";

    LinkedStack ls;
    ls.push("Google");
    ls.push("Facebook");
    ls.push("Instagram");

    ls.display();
    ls.pop();
    ls.display();

    return 0;
}
