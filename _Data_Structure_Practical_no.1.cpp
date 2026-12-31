//To implement a student record management system using arrays, functions, pointers and structures for storing and displaying student details.

#include <iostream>
using namespace std;

struct Student {
    int roll;
    string name;
    float marks;
};

void display(Student *s, int n) {
    cout << "\nStudent Records:\n";

    for (int i = 0; i < n; i++) {
        cout << "\nRoll No: " << s[i].roll;
        cout << "\nName: " << s[i].name;
        cout << "\nMarks: " << s[i].marks << "\n";
    }
}

int main() {
    Student s[50];
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\nEnter Roll No: ";
        cin >> s[i].roll;

        cout << "Enter Name: ";
        cin >> s[i].name;

        cout << "Enter Marks: ";
        cin >> s[i].marks;
    }

    display(s, n);

    return 0;
}
