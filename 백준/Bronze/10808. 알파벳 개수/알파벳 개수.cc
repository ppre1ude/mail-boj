#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

	vector<int> v(26, 0);
	string s;
	cin >> s;

    for (char ch : s) { v[ch - 'a']++; }

    for (int i = 0; i < 26; ++i) {
        cout << v[i] << ' ';
    }

	return 0;
}