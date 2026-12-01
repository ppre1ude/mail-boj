#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
	int f;
	char out1, out2, out3;
	
	int count1 = 0;
	for (int i = 0; i < 4; i++) {
		cin >> f;
		if (f == 1) { count1++; }
	}
	switch (count1) {
		case 0: out1 = 'D'; break;
		case 1: out1 = 'C'; break;
		case 2: out1 = 'B'; break;
		case 3: out1 = 'A'; break;
		case 4: out1 = 'E'; break;
	}

	int count2 = 0;
	for (int i = 0; i < 4; i++) {
		cin >> f;
		if (f == 1) { count2++; }
	}
	switch (count2) {
		case 0: out2 = 'D'; break;
		case 1: out2 = 'C'; break;
		case 2: out2 = 'B'; break;
		case 3: out2 = 'A'; break;
		case 4: out2 = 'E'; break;
	}

	int count3 = 0;
	for (int i = 0; i < 4; i++) {
		cin >> f;
		if (f == 1) { count3++; }
	}
	switch (count3) {
		case 0: out3 = 'D'; break;
		case 1: out3 = 'C'; break;
		case 2: out3 = 'B'; break;
		case 3: out3 = 'A'; break;
		case 4: out3 = 'E'; break;
	}

	cout << out1 << endl;
	cout << out2 << endl;
	cout << out3 << endl;

	return 0;
}