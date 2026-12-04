#include <iostream>
using namespace std;

const int MX = 2000005;
int dat[MX];
int head = 0, tail = 0;

void push(int x) {
    dat[tail++] = x;
}

void pop() {
    head++;
}

int size() {
    return tail - head;
}

int front() {
    return dat[head];
}

int back() {
    return dat[tail - 1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        push(i);
	}

    while (size() != 1) {
        pop();

		int tmp = front();
        push(tmp);
        pop();
        
	}
    
    cout << front();
    return 0;
}