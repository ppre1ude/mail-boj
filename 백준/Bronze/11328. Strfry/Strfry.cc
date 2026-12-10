#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while (n--) {
        string a, b;
        cin >> a >> b;
        int cnt[26] = {};

        for (int i = 0; i < (int)a.size(); i++) cnt[a[i] - 'a']++;
        for (int i = 0; i < (int)b.size(); i++) cnt[b[i] - 'a']--;

        bool ok = true;
        for (int i = 0; i < 26; i++) {
            if (cnt[i] != 0) { ok = false; break; }
        }

        if (ok) cout << "Possible" << '\n';
        else cout << "Impossible" << '\n';
    }
    return 0;
}