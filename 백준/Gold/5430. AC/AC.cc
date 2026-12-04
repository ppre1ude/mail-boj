#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        string p, s;
        int n;
        cin >> p >> n >> s;

        deque<int> dq;
        int x = 0;
        for (int k = 1; k < s.size(); k++) {
            if (s[k] == ',' || s[k] == ']') {
                if (n > 0) dq.push_back(x);
                x = 0;
            }
            else {
                x = x * 10 + (s[k] - '0');
            }
        }

        bool is_reversed = false;
        bool is_error = false;
        for (char c : p) {
            if (c == 'R') {
                is_reversed = !is_reversed;
            }
            else {
                if (dq.empty()) {
                    is_error = true;
                    break;
                }
                if (!is_reversed) dq.pop_front();
                else dq.pop_back();
            }
        }

        if (is_error) {
            cout << "error\n";
            continue;
        }

        cout << "[";
        if (!is_reversed) {
            for (int j = 0; j < dq.size(); j++) {
                cout << dq[j];
                if (j != dq.size() - 1) cout << ",";
            }
        }
        else {
            for (int j = (int)dq.size() - 1; j >= 0; j--) {
                cout << dq[j];
                if (j != 0) cout << ",";
            }
        }
        cout << "]\n";
    }

    return 0;
}