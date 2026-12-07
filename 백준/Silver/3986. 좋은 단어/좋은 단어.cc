#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int good = 0;

    for (int i = 0; i < n; i++) {
        string word;
        cin >> word;
        stack<char> s;

        for (int j = 0; j < (int)word.size(); j++) {
            if (!s.empty() && s.top() == word[j]) s.pop();
            else s.push(word[j]);
        }

        if (s.empty()) good++;
    }

    cout << good << '\n';
    return 0;
}