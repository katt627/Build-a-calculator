#include "Calculator.h"
#include<iostream>
using namespace std;

int integ() {
	int y, z;
	string equal, ope;
	cin >> equal >> y;
	cin >> ope;

	while (ope != ";") {
		cin >> z;

		if (ope == "+") {
			y += z;
		}
		else if (ope == "-") {
			y -= z;
		}

		cin >> ope;
	}

	return y;
}