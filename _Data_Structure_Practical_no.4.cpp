//To implement a circular linked list to simulate round robin scheduling for tournament teams.


#include <iostream>
using namespace std;

struct Node {
    string team;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

void addTeam(string name) {
    Node* newNode = new Node{name, NULL};

    if (head == NULL) {
        head = tail = newNode;
        tail->next = head;
    } else {
        tail->next = newNode;
        tail = newNode;
        tail->next = head;
    }
}

void display(int rounds) {
    if (head == NULL) return;

    Node* temp = head;

    for (int i = 0; i < rounds; i++) {
        cout << "Round " << i + 1
             << ": " << temp->team << endl;

        temp = temp->next;
    }
}

int main() {
    addTeam("India");
    addTeam("Australia");
    addTeam("England");
    addTeam("Pakistan");

    cout << "Round Robin Tournament:\n";
    display(8);

    return 0;
}
