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

	void bfs(string src, string des){
		queue<string> q;
		unordered_map<string, bool> visited;
		unordered_map<string, string> parent;
		map<string, int> dist;

		q.push(src);
		visited[src] = true;
		parent[src] = src;
		dist[src] = 0;
		while(!q.empty()){
			string f = q.front();
			q.pop();
			cout << f << " ";

			for(auto ch: adj[f]){
				if(!visited[ch]){
					q.push(ch);
					visited[ch] = true;
					dist[ch] = dist[f] + 1;
					parent[ch] = f;
				}
			}
		}

		cout << endl;
		// Print all the shortest distances
		for(auto p: dist){
			cout << "Distance of "<<p.first << " from "<<src << " : "<<p.second << endl;
		}

		// Print the path from des to src
		while(des != parent[des]){
			cout << des << " <-- ";
			des = parent[des];
		}

		cout << des << endl;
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

	g.bfs("A", "F");

	

	return 0;
}
















