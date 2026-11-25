#include <iostream>
#include <list>
#include <forward_list>
#include <algorithm>
using namespace std;

int main(){	

	forward_list<int> l; // Doubly LL

	// l.push_back(1);
	// l.push_back(2);
	l.push_front(3);
	l.push_front(4);
	l.push_front(5);

	// l.sort(); // sorting
	for(int d: l){
		cout << d << " ";
	}
	cout << endl;

	// Search 
	forward_list<int> :: iterator it;
	for(it = l.begin() ; it != l.end() ; it++){
		if(*it == 3){
			break;
		}
	}

	if(it != l.end()) {
		cout << "Found: "<<*it << endl;
	}
	else{
		cout <<" not found\n";
	}

	auto x = find(l.begin(), l.end(), 4);

	if(x != l.end()) {
		cout << "Found: "<<*x << endl;
	}
	else{
		cout <<" not found\n";
	}

	// l.pop_front();
	// l.pop_back();

	// for(int d: l){
	// 	cout << d << " ";
	// }
	// cout << endl;


	return 0;
}
















