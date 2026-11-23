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

	void dfs(string src){
		unordered_map<string, bool> visited;
		dfsHelper(src, visited);
	}
};

int main(){

	
	Graph g;
	
	g.addEdge("A","B");
	g.addEdge("D","B");
	g.addEdge("D","C");
	g.addEdge("D","E");
	g.addEdge("F","E");
	g.addEdge("E","C");
	g.addEdge("A","C");
	
	g.print();


	g.dfs("A");

	

	return 0;
}
















