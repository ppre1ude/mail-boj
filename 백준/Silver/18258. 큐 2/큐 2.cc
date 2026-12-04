#include <iostream>
using namespace std;

const int MX = 2000005;
int dat[MX];
int head = 0, tail = 0;

void push(int x) {
    dat[tail++] = x;
}

void pop() {
    head++;
}

int size() {
    return tail - head;
}

bool empty() {
    return (tail - head) == 0;
}

int front() {
    if (tail == head) return -1;
    return dat[head];
}

int back() {
    if (tail == head) return -1;
    return dat[tail - 1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string cmd;
        cin >> cmd;

        if (cmd == "push") {
            int x;
            cin >> x;
            push(x);
        }
        else if (cmd == "pop") {
            if (empty()) cout << -1 << "\n";
            else {
                cout << front() << "\n";
                pop();
            }
        }

        else if (cmd == "size") {
            cout << size() << "\n";
        }

        else if (cmd == "empty") {
            cout << empty() << "\n";
        }

        else if (cmd == "front") {
            cout << front() << "\n";
        }

        else {
			cout << back() << "\n";
        }
    }

    return 0;
}