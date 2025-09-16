#include <iostream>
using namespace std;
#define SIZE 5

int cq[SIZE];
int front = -1;
int rear = -1;

int isEmpty() {
    return (front == -1);
}

int isFull() {
    return ((rear + 1) % SIZE == front);
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }
    cq[rear] = value;
    cout << "Enqueued: " << value << endl;
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Dequeued: " << cq[front] << endl;
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

void peek() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Front element: " << cq[front] << endl;
}

void display() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue elements: ";
    int i = front;
    while (true) {
        cout << cq[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    int choice, value;

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Enqueue\n2.  Dequeue\n3.Peek\n 4.  Check if Empty\n 5. Check if Full\n6.Display\n7. Exit\n";
        cout << "Enter input: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value : ";
            cin >> value;
            enqueue(value);
        }
        else if (choice == 2) {
            dequeue();
        }
        else if (choice == 3) {
            peek();
        }
        else if (choice == 4) {
            if (isEmpty())
                cout << "Queue is empty.\n";
            else
                cout << "Queue is not empty.\n";
        }
        else if (choice == 5) {
            if (isFull())
                cout << "Queue is full.\n";
            else
                cout << "Queue is not full.\n";
        }
        else if (choice == 6) {
            display();
        }
        else if (choice == 7) {
            cout << "Exit\n";
            break;
        }
        else {
            cout << "Invalid \n";
        }
    }
    return 0;
}
