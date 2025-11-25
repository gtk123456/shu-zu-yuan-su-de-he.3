#include <iostream>
#include "arrsumr.h"
using namespace std;
int arrsumr(int a[], int n) {
	if (n <= 0) {
		return 0;
	} else {
		return arrsumr(a, n - 1) + a[n - 1];
	}
}