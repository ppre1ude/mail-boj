#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

const int MX = 1000005;
int dat[MX];
int pos = 0;

void push(int x) {
    dat[pos++] = x;
}

void pop() {
    if (pos > 0) pos--;
}

int size() {
    return pos;
}

bool empty() {
    return pos == 0;
}

int top() {
    if (pos > 0) return dat[pos - 1];
    return -1;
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
                cout << top() << "\n";
                pop();
            }
        }
        
        else if (cmd == "size") {
            cout << size() << "\n";
        }
        
        else if (cmd == "empty") {
            cout << empty() << "\n";
        }
        
        else if (cmd == "top") {
            cout << top() << "\n";
		}
    }

    return 0;
}