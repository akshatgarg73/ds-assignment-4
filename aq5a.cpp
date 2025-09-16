#include <iostream>
#include <queue>
using namespace std;

queue<int> q1, q2;

void push(int x) {
    q2.push(x);
    while (!q1.empty()) {
        q2.push(q1.front());
        q1.pop();
    }
    swap(q1, q2);
}

void pop() {
    if (q1.empty()) {
        cout << "empty\n";
        return;
    }
    cout << "Popped: " << q1.front() << endl;
    q1.pop();
}

int top() {
    if (q1.empty()) {
        cout << " empty\n";
        return -1;
    }
    return q1.front();
}

int main() {
    int choice, val;

    while (true) {
        cout << "\n1.Push 2.Pop  3. Top 4.exit\nEnter input: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> val;
            push(val);
        } 


        else if (choice == 2) {
            pop();
        }
        else if (choice == 3) {
            int t = top();
            if (t != -1)
                cout << "Top: "<< t << endl;
        }
        else if (choice == 4) {
            break;
        }
        else {
            cout << "Invalid \n";
        }
    }
    return 0;
}
