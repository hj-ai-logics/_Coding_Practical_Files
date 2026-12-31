//To implement a doubly linked list for managing a music playlist with forward and backward navigation.

#include <iostream>
using namespace std;

struct Node {
    string song;
    Node* prev;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

void addSong(string name) {
    Node* newNode = new Node{name, NULL, NULL};

    if (head == NULL) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

void forward() {
    Node* temp = head;

    cout << "\nForward Playlist:\n";

    while (temp != NULL) {
        cout << temp->song << endl;
        temp = temp->next;
    }
}

void backward() {
    Node* temp = tail;

    cout << "\nBackward Playlist:\n";

    while (temp != NULL) {
        cout << temp->song << endl;
        temp = temp->prev;
    }
}

int main() {
    addSong("Song A");
    addSong("Song B");
    addSong("Song C");

    forward();
    backward();

    return 0;
}
