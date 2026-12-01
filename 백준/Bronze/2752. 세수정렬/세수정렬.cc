#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;

	int small, medium, large;

	if (a > b && a > c) {
		large = a;
		if (b > c) {
			medium = b;
			small = c;
		} else {
			medium = c;
			small = b;
		}
	} else if (b > a && b > c) {
		large = b;
		if (a > c) {
			medium = a;
			small = c;
		} else {
			medium = c;
			small = a;
		}
	} else {
		large = c;
		if (a > b) {
			medium = a;
			small = b;
		} else {
			medium = b;
			small = a;
		}
	}

	cout << small << " " << medium << " " << large;

	return 0;
}