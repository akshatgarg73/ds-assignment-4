#include <iostream>
using namespace std;
#define max_size 3

int que[max_size];
int front = -1;
int rear = -1;

void isfull() {
    if (rear == max_size - 1) {
        cout << "Queue is full\n";
    } else {
        cout << "Queue is not full\n";
    }
}

void isempty() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty\n";
    } else {
        cout << "Queue is not empty\n";
    }
}

void enqueue(int x) {
    if (rear == max_size - 1) {
        cout << "Queue overflow! " << x << endl;
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;     
    que[rear] = x;
    cout << "Enqueued: " << x << endl;
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue underflow\n";
        return;
    }
    cout << "Dequeued: " << que[front] << endl;
    front++;
    if (front > rear) {
        front = rear = -1;
    }
}

void peek() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty\n";
        return;
    }
    cout << "Front element: " << que[front] << endl;
}

void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty\n";
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; ++i) {
        cout << que[i] << " ";
    }
    cout << endl;
}

int main() {
    int choice;
    int value;

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Enqueue \n 2. Dequeue\n3.Peek\n 4. Check if Empty\n5.Check if Full\n6. Display\n7. Exit\n";
        cout << "Enter input: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter  value to enqueue: ";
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
            isempty();
        }
        else if (choice == 5) {
            isfull();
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
