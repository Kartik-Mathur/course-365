#include <iostream>
#include <list>
#include <map>
using namespace std;

class Graph{
public:
	map<string, list<string> > adj;

	void addEdge(string u,string v,bool bidir = true){
		adj[u].push_back(v);
		if(bidir){
			adj[v].push_back(u);
		}
	}

	void print(){
		for(auto p: adj)
		{
			cout << p.first << " : ";
			for(auto neighbour: p.second){
				cout << neighbour <<", ";
			}
			cout << endl;
		}
	}

	void dfsHelper(string src, unordered_map<string, bool> &visited){
		cout << src << " ";
		visited[src] = true;

		for(auto ch: adj[src]){
			if(!visited[ch]){
				dfsHelper(ch, visited);
			}
		}
	}

	void dfs(){
		unordered_map<string, bool> visited;
		int component = 0;

		for(auto p: adj){
			if(!visited[p.first]){
				dfsHelper(p.first, visited);
				component++;
			}
		}

		cout << "\nTotal components: "<<component <<endl;
	}
};

int main(){

	
	Graph g;
	
	g.addEdge("A","B");
	g.addEdge("B","C");
	g.addEdge("C","D");
	g.addEdge("A","D");
	g.addEdge("E","F");

	
	g.print();
	g.dfs();

	

	return 0;
}
















