#include <iostream>
#include <set>
using namespace std;

int main(){

	set<int> s; // No duplicates are allowed, and it keeps the data in sorted order using self balance tree
	// it works in logN time...

	s.insert(1);
	s.insert(2);
	s.insert(3);
	s.insert(4);
	s.insert(4);
	s.insert(4);
	s.insert(5);
	s.insert(5);

	for(auto e: s){
		cout << e << " ";
	}
	cout << endl;

	// while(!s.empty()){
	// 	auto start = s.begin();
	// 	int data = *start;
	// 	cout << data << " ";

	// 	s.erase(start);
	// }

	// cout << endl;

	// In set we cannot do updation we can only perform deletion and insert again 

	return 0;
}
















