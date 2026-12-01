#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

	vector<int> v(10, 0);
	int a, b, c;
	cin >> a >> b >> c;

	int mul;
	mul = a * b * c;

	string mulstring = to_string(mul);

	for (int i = 0; i < mulstring.size(); i++) {
		v[mulstring[i] - '0']++;
	}

	for (int i = 0; i < 10; i++) {
		cout << v[i] << endl;
	}

	return 0;
}