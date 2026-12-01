#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

	int sum = 0;
	vector<int> v(5);
	for (int i = 0; i < 5; i++) {
		cin >> v[i];
		sum += v[i];
	}

	sort(v.begin(), v.end());

	int avg = sum / 5;
	int median = v[2];

	cout << avg << "\n" << median;
	
	return 0;
}