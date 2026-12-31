//To implement a singly linked list to manage employee records with insertion, deletion and searching operations.

#include <iostream>
using namespace std;

struct Node {
    int id;
    string name;
    Node* next;
};

Node* head = NULL;

void insert(int id, string name) {
    Node* newNode = new Node{id, name, NULL};

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

void display() {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->id << " " << temp->name << endl;
        temp = temp->next;
    }
}

void search(int id) {
    Node* temp = head;

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "Employee Found: "
                 << temp->name << endl;
            return;
        }
        temp = temp->next;
    }

    cout << "Employee Not Found\n";
}

void deleteEmployee(int id) {
    Node *temp = head, *prev = NULL;

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Employee Not Found\n";
        return;
    }

    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    delete temp;
    cout << "Employee Deleted\n";
}

int main() {
    insert(101, "Rahul");
    insert(102, "Amit");
    insert(103, "Rohan");

    cout << "Employee Records:\n";
    display();

    search(102);

    deleteEmployee(102);

    cout << "\nAfter Deletion:\n";
    display();

    return 0;
}
