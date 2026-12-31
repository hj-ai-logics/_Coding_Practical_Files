//To implement basic sorting algorithms to arrange student marks in ascending and descending order.


#include <iostream>
using namespace std;

void display(int a[], int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1])
                swap(a[j], a[j + 1]);
        }
    }
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIndex])
                minIndex = j;
        }

        swap(a[i], a[minIndex]);
    }
}

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }
}

void descending(int a[], int n) {
    for (int i = 0; i < n / 2; i++)
        swap(a[i], a[n - 1 - i]);
}

int main() {
    int marks[] = {75, 45, 90, 60, 80};
    int n = 5;

    int a[5], b[5], c[5];

    for (int i = 0; i < n; i++) {
        a[i] = marks[i];
        b[i] = marks[i];
        c[i] = marks[i];
    }

    bubbleSort(a, n);
    cout << "Bubble Sort: ";
    display(a, n);

    selectionSort(b, n);
    cout << "Selection Sort: ";
    display(b, n);

    insertionSort(c, n);
    cout << "Insertion Sort: ";
    display(c, n);

    descending(c, n);
    cout << "Descending Order: ";
    display(c, n);

    return 0;
}
