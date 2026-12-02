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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int k;
		cin >> k;
        if (k == 0) {
            pop();
        } else {
            push(k);
		}

        
    }

    int sum = 0;
    for (int i = 0; i < pos; i++) {
        sum += dat[i];
	}
	cout << sum;

    return 0;
}