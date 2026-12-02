#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string left, right;
    int m;
    cin >> left >> m;

    while (m--) {
        char cmd;
        cin >> cmd;
        if (cmd == 'L') {
            if (!left.empty()) { right.push_back(left.back()); left.pop_back(); }
        } else if (cmd == 'D') {
            if (!right.empty()) { left.push_back(right.back()); right.pop_back(); }
        } else if (cmd == 'B') {
            if (!left.empty()) left.pop_back();
        } else {
            char c;
            cin >> c;
            left.push_back(c);
        }
    }

    reverse(right.begin(), right.end());
    cout << left << right << '\n';
    return 0;
}