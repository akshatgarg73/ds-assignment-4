#include <iostream>
#include <queue>
using namespace std;

int main() {
    string inputStr;
    cout << "Enter the string: ";
    getline(cin, inputStr);

    int data[256] = {0};
    queue<char> q;

    for (int i = 0; i < inputStr.length(); i++) {
        char ch = inputStr[i];
        data[ch]++;
        q.push(ch);

        while (!q.empty() && data[q.front()] > 1) {
            q.pop();
        }

        if (q.empty()) {
            cout << -1 << " ";
        } else {
            cout << q.front() << " ";
        }
    }
    cout << endl;

    return 0;
}
