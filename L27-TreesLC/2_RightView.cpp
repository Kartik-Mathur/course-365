#include <iostream>
using namespace std;

class node{
public:
	int data;
	node* left, *right;
	node(int d){
		data = d;
		left = right = NULL;
	}
};

node* createTree(){
	int data;
	cin>>data;

	if(data == -1){
		return NULL;
	}

	node* root = new node(data);
	root->left = createTree();
	root->right = createTree();
	return root;
}

void preOrder(node* root){
	if(root == NULL){
		return;
	}

	cout << root -> data <<" ";
	preOrder(root->left);
	preOrder(root->right);
}

void inOrder(node* root){
	if(root == NULL){
		return;
	}

	inOrder(root->left);
	cout << root -> data <<" ";
	inOrder(root->right);
}

void postOrder(node* root){
	if(root == NULL){
		return;
	}

	postOrder(root->left);
	postOrder(root->right);
	cout << root -> data <<" ";
}

void rightView(node* root, int l, int &mx){
	if(root == NULL){
		return;
	}

	if(l > mx){
		mx = l;
		cout << root->data << " ";
	}

	rightView(root->right, l+1, mx);
	rightView(root->left, l+1, mx);
}

void leftView(node* root, int l, int &mx){
	if(root == NULL){
		return;
	}

	if(l > mx){
		mx = l;
		cout << root->data << " ";
	}
	
	leftView(root->left, l+1, mx);
	leftView(root->right, l+1, mx);
}


void levelOrder(node* root){
	queue<node*> q;

	q.push(root);
	q.push(NULL);

	while(!q.empty()){
		node* x = q.front();
		q.pop();

		if(x != NULL){
			cout << x->data <<" ";
			if(x->left != NULL){
				q.push(x->left);
			}

			if(x->right != NULL){
				q.push(x->right);
			}
		}
		else{
			cout << endl;
			if(!q.empty()){
				q.push(NULL);
			}
		}
	}
}

int main(){

	node* root = createTree();
	int mx = -1;

	levelOrder(root);
	rightView(root, 0, mx);
	cout << endl;
	mx = -1;
	leftView(root, 0, mx);
	cout << endl;
	


	return 0;
}
















