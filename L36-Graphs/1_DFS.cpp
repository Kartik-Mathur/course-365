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

	void tps_helper(string node, list<string> &l, map<string, bool> &visited){
		visited[node]=true; 
		for(auto ch: adj[node]){
			if(!visited[ch]){
				tps_helper(ch, l, visited);
			}
		}

		l.push_front(node);
	}

	void tps(){
		list<string> l;
		map<string, bool> visited;

		for(auto p: adj){
			if(!visited[p.first]){
				tps_helper(p.first, l, visited);
			}
		}

		for(auto e: l){
			cout << e << " ";
		}
		cout << endl;
	}
};

int main(){

	
	Graph g;
	
	g.addEdge("English","Maths", false);
	g.addEdge("Hindi","Maths", false);
	g.addEdge("Maths","CPP", false);
	g.addEdge("Maths","Python", false);
	g.addEdge("Python","Django", false);
	g.addEdge("CPP","DSA", false);
	g.addEdge("CPP","Web", false);
	g.addEdge("Web","AI", false);
	g.addEdge("DSA","AI", false);

	g.tps();

	

	return 0;
}
















