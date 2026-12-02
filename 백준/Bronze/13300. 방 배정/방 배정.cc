#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n, k, ans=0;
	cin >> n >> k;

	int s[2][7] = { 0 };

    for (int i = 0; i<n; ++i) {
        int a, b;
        cin >> a >> b;
        s[a][b]++;
    }

    for (int i = 0; i < 2; ++i) {
        for (int j = 1; j < 7; ++j) {
            ans += s[i][j] / k;

            if (s[i][j] % k) ++ans;
        }
    }
    cout << ans;

	return 0;
}