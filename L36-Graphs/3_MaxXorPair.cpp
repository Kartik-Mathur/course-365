#include <iostream>
using namespace std;

class node{
public:
	node* left, *right;
	int no;
	node(){
		left = right = NULL;
	}
};

class Trie{
public:
	node* root;
	Trie(){
		root = new node();
	}

	void insertNumber(int n){
		node* temp = root;
		for(int i = 30 ; i >= 0 ; i--){
			if((n & (1<<i)) > 0){
				// 1 bit hai
				if(!temp -> right){
					temp -> right = new node();
				}
				temp = temp->right;
			}	
			else{
				// 0 bit hai
				if(!temp->left){
					temp->left = new node();
				}
				temp = temp->left;
			}
		}

		temp -> no = n;
	}

	int findNumber(int n){
		node* temp = root;
		for(int i = 30 ; i >= 0 ; i--){
			if((n & (1<<i)) > 0){
				// 1 bit hai
				if(temp->left) temp=temp->left;
				else temp=temp->right;
				
			}	
			else{
				// 0 bit hai
				if(temp->right) temp=temp->right;
				else temp=temp->left;
			}
		}

		return temp->no;
	}
};

int main(){

	int a[] = {3, 2, 1, 5};
	int n = sizeof(a)/sizeof(int);

	Trie t;
	int ans = INT_MIN;
	for (int i = 0; i < n; ++i)
	{
		t.insertNumber(a[i]);
		int x = t.findNumber(a[i]);
		cout << a[i] << ", "<<x << endl;
		ans = max(ans, a[i]^x);
	}

	cout << ans << endl;


	return 0;
}
















