#include <iostream>
#include <queue>
using namespace std;

int n;
queue<int> q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        q.push(i);
    }

    while (q.size() != 1) {
        q.pop();

        int tmp = q.front();
        q.push(tmp);
        q.pop();

    }

	cout << q.front();
    return 0;
}