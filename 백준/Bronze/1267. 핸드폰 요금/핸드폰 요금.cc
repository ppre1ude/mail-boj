#include <iostream>
using namespace std;

int Y_count(int fee) {
    return (fee / 30 + 1) * 10;
}

int M_count(int fee) {
    return (fee / 60 + 1) * 15;
}

int main() {
    int N;
    cin >> N;

    int y = 0;
    int m = 0;

    for (int i = 0; i < N; i++) {
        int fee;
        cin >> fee;

		int y1 = Y_count(fee);
        int m1 = M_count(fee);

		y += y1;
		m += m1;
    }

    if (m < y) { cout << "M " << m; }
    else if (y < m) {
        cout << "Y " << y;
    }
	else {
		cout << "Y M " << y;
    }

    return 0;
}