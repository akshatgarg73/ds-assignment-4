#include <iostream>
#include <queue>
using namespace std;

queue<int> queue_one;

void push(int value) {
    int currentSize = queue_one.size();
    queue_one.push(value);
    for (int i = 0; i < currentSize; i++) {
        queue_one.push(queue_one.front());
        queue_one.pop();
    }
}

void pop() {
    if (queue_one.empty()) {
        cout << "Stack is empty\n";
        return;
    }
    cout << "Popped: " << queue_one.front() << endl;
    queue_one.pop();
}

int top() {
    if (queue_one.empty()) {
        cout << "Stack is empty\n";
        return -1;
    }
    return queue_one.front();
}

int main() {
    int data, element;
    

    while (true) {
        
        cout << "Menu:\n 1.Push \n2. Pop\n 3.Top\n4. exit \nChoose: ";
        cin >> data;

        if (data == 1) {
            cout << "Enter value: ";
            cin >> element;
            push(element);
        } else if (data == 2) {
            pop();
        } else if (data == 3) {
            int topElement = top();
            if (topElement != -1)
                cout << "Top: " << topElement << endl;
        } else if (data == 4) {
            break;
        } else {
            cout << "Invalid \n";
        }
    }

    return 0;
}
