#include "Calculator.h"
#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main() {
	int N;
	cin >> N;

	string instruction;
	cin >> instruction; // 「int」「print_int」「vec」「print_vec」のいずれかが入る．

	string variable;

	map<string, int> variable_map;

	for (int i = 0; i < N; i++) {
		if (instruction == "int") {
			cin >> variable;
			variable_map[variable] = integ(); // intの操作．もし「int x = 1 + 2」と書かれていれば，variable_mapに「x -> 3」というmapがセットされる．integ.cpp
			cin >> instruction;
		}

		if (instruction == "print_int") {
			print_int(variable_map); // print_intの操作．print_int.cpp
			cin >> instruction;
		}
	}

	

	return 0;
}