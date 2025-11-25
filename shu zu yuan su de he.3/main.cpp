#include <iostream>
#include "arrsumi.h"
#include "arrsumr.h"
using namespace std;
int main()
{
	int a[5] = {0};
	for(int i = 0; i < 5; ++i) {
		cin >> a[i];
	}
	int n = sizeof(a) / sizeof(a[0]);
	cout << "sum: " << arrsumi(a, n) << endl;
	cout << "sum: " << arrsumr(a, n) << endl;
	return 0;
}
