#include "Calculator.h"
#include<iostream>
#include<string>
#include<map>
#include<cctype>   // islower のため
#include<algorithm>// std::all_of のため
using namespace std;

void print_int(map<string, int> variable_map) {
	string ans, x;
	int answer;
	string ope;
	cin >> ans;
	cin >> ope;

	while (ope != ";") {
		cin >> x;

		if (ope == "+") {
			if (islower(ans)) {
				answer = variable_map.at(ans);
			}
			else {
				answer = stoi(ans);
			}

			if (islower(x)) {
				answer += variable_map.at(x);
			}
			else {
				answer = stoi(ans);
			}
			answer += x;
		}
		else if (ope == "-") {
			ans -= x;
		}

		cin >> ope;
	}

	cout << answer << endl;
}