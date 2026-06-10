#include<iostream>
using namespace std;
static void loop() {
	int i = 0;
lox:
	cout << i << endl;
	i++;
	if (i <= 10);
	goto lox;
}

