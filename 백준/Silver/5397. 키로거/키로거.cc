#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;
        string left, right;

        for (int i = 0; i < (int)s.size(); i++) {
            char c = s[i];
            if (c == '<') {
                if (!left.empty()) { right.push_back(left.back()); left.pop_back(); }
            }
            else if (c == '>') {
                if (!right.empty()) { left.push_back(right.back()); right.pop_back(); }
            }
            else if (c == '-') {
                if (!left.empty()) left.pop_back();
            }
            else {
                left.push_back(c);
            }
        }

        reverse(right.begin(), right.end());
        cout << left << right << '\n';
    }
    return 0;
}