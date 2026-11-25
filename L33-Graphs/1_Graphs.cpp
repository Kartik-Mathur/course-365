#include <iostream>
#include <list>
using namespace std;

class Graph{
public:
	list<int> *adj;
	int n;
	Graph(int N){
		adj = new list<int> [N];
		n = N;
	}

	void addEdge(int u,int v,bool bidir = true){
		adj[u].push_back(v);
		if(bidir){
			adj[v].push_back(u);
		}
	}

	void print(){
		for (int i = 0; i < n; ++i)
		{
			cout << i << " : ";
			for(auto neighbour: adj[i]){
				cout << neighbour <<", ";
			}
			cout << endl;
		}
	}
};

int main(){

	Graph g(5);
	g.addEdge(3,1);
	g.addEdge(4,1);
	g.addEdge(0,4);
	g.addEdge(0,1);
	g.addEdge(2,1);
	g.addEdge(2,3);
	g.addEdge(4,3);


	g.print();

	/*

	*/

	return 0;
}
















