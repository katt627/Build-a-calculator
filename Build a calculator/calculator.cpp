#include "Calculator.h"
#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N;
	cin >> N;

	string instruction;
	cin >> instruction; // 「int」「print_int」「vec」「print_vec」のいずれかが入る．

	if (instruction == "print_int") {
		print_int(); // print_intの操作．print_int.cpp
	}

}