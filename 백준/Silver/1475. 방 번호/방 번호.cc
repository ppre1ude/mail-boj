#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

	vector<int> v(10, 0);
	int a;
	cin >> a;

	string astring = to_string(a);

	for (int i = 0; i < astring.size(); i++) {
		v[astring[i] - '0']++;
	}

	// 6은 9를 뒤집어서 이용할 수 있고, 9는 6을 뒤집어서 이용할 수 있음

	v[6] = (v[6] + v[9] + 1) / 2; // 6과 9를 합쳐서 반으로 나눔
	v[9] = 0; // 9는 더 이상 필요 없음

	int max_count = 1;

	for (int i = 0; i < 10; i++) {
		if (v[i] > max_count) {
			max_count = v[i];
		}
	}

	cout << max_count;
	return 0;
}