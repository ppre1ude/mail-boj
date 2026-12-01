#include <iostream>
#include <vector>
using namespace std;

int main() {
	int a, x;
	cin >> a;
	vector<int> v(a);
	for (int i = 0; i < a; i++) cin >> v[i];
	cin >> x;

	vector<bool> check(2000001, false);
	int ans = 0;

	for (int i = 0; i < a; i++) {
		if (x - v[i] > 0 && x - v[i] <= 2000000 && check[x - v[i]]) ans++;
		check[v[i]] = true;
	}

	cout << ans;
	return 0;
}