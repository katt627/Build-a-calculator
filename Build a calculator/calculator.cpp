#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N;
	cin >> N;

	string instruction;
	cin >> instruction; // 「int」「print_int」「vec」「print_vec」のいずれかが入る．

	if (instruction == "print_int") {
		int ans, x;
		string ope;
		cin >> ans;
		cin >> ope;

		while (ope != ";") {
			cin >> x;

			if (ope == "+") {
				ans += x;
			} else if (ope == "-") {
				ans -= x;
			}
			cin >> ope;
		}

		cout << ans << endl;
	}

}