#include <iostream>
using namespace std;

bool cmp(int a,int b){
	return a<b;
}

int main(){

	int a[] = {1, 2, 3, 4, 5};
	int n = sizeof(a)/sizeof(int);

	sort(a, a + n, cmp);

	for (int i = 0; i < n; ++i)
	{
		cout << a[i] << " ";
	}

	return 0;
}
















