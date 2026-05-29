#include "Calculator.h"
#include<iostream>
using namespace std;

void print_int() {
	int ans, x;
	string ope;
	cin >> ans;
	cin >> ope;

	while (ope != ";") {
		cin >> x;

		if (ope == "+") {
			ans += x;
		}
		else if (ope == "-") {
			ans -= x;
		}
		cin >> ope;
	}

	cout << ans << endl;
}