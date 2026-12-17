#include <iostream>
#include <cmath>
//#include <algorithm>

using namespace std;

void generate(double* a, const int n) {
	for (int i = 0;i < n;i++) {
		cout << "Value for " << i << " = "; cin >> a[i];
	}
}

void print(double* a, const int n) {
	cout << "[";
	for (int i = 0;i < n - 1;i++) {
		cout << a[i] << " ";
	}
	cout << a[n - 1] << "]" << endl;
}

double mulPos(double *a, const int n){
	double mul = 1;
	for (int i = 0;i < n;i++) {
		if (a[i] > 0) mul *= a[i];
	}
	return mul;
}

double sum(double* a, const int n) {
	double sum = 0;
	for (int i = 0;i < n;i++) {
		if (a[i] > 0) sum += a[i];
	}
	return sum;

}

int findMin(double* a, const int n) {
	int minIndex = 0;
	double min = a[0];
	for (int i = 0;i < n;i++) {
		if (a[i] < min) {
			minIndex = i;
			min = a[i];
		}
	}

	return minIndex;
}

void sortEven(double* a, const int n) {
	for (int i = 0; i < n - 1; i += 2)
	{
		for (int j = i + 2; j < n; j += 2)
		{
			if (a[i] > a[j]) swap(a[i], a[j]);
		}
	}
}

void sortOdd(double* a, const int n) {
	for (int i = 1; i < n - 1; i += 2)
	{
		for (int j = i + 2; j < n; j += 2)
		{
			if (a[i] > a[j]) swap(a[i], a[j]);
		}
	}
}


int main()
{
	int n;
	cout << "n = "; cin >> n;
	double* a = new double[n];
	generate(a, n);
	print(a, n);
	cout << "positives multiplied = " << mulPos(a, n) << endl;
	cout << "sum pre min = " << sum(a, findMin(a, n)) << endl;
	sortEven(a, n);
	sortOdd(a, n);
	print(a, n);

}