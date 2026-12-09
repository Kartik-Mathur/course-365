#include <iostream>
#include <map>
using namespace std;

class node{
public:
	char ch;
	map<char, node*> h;
	bool isEnd;
	node(char c){
		ch = c;
		isEnd = false;
	}
};

class Trie{
public:
	node* root;

	Trie(){
		root = new node('\0');
	}

	void insert(string word){
		node* temp = root;
		
		for(int i = 0 ; i < word.size(); i++){
			char ch = word[i];
			if(!temp->h[ch]){
				node* n = new node(ch);
				temp->h[ch] = n;
			}

			temp = temp->h[ch];

		}

		temp->isEnd = true;
	}

	bool isPresent(string &word){
		node* temp = root;
		
		for(int i = 0 ; i < word.size(); i++){
			char ch = word[i];
			if(!temp->h[ch]){
				return false;
			}

			temp = temp->h[ch];

		}

		return temp->isEnd;	
	}

};


int main(){

	Trie t;
	t.insert("Hey");
	t.insert("Hello");
	t.insert("Hell");
	t.insert("Code");
	t.insert("Coder");
	t.insert("Coding");

	while(true){
		string x;
		cin>>x;
		if(t.isPresent(x)){
			cout << "Yes\n";
		}
		else{
			cout << "No\n";
		}
	}

	return 0;
}
















