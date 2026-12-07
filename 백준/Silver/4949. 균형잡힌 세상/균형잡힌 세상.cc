#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (true) {
        string a;
        getline(cin, a);

        stack<char> s;

        if (a == ".") break;
        bool pair = true;

        for (auto c : a) {
            if (c == '(' || c == '[') s.push(c);
            else if (c == ')') {
                if (s.empty() || s.top() != '(') {
                    pair = false;
                    break;
                }
                s.pop();
            }
            else if (c == ']') {
                if (s.empty() || s.top() != '[') {
                    pair = false;
                    break;
                }
                s.pop();
            }
        }

        if (!s.empty()) pair = false;
        if (pair) cout << "yes\n";
        else cout << "no\n";
    }

    return 0;
}