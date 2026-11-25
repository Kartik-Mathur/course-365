#include <iostream>
#include <list>
#include <map>
#include <set>
using namespace std;

template<typename T>
class Graph{
public:
	map<T, list< pair<T, int> > > adj;

	void addEdge(T u,T v,int dist, bool bidir = true){
		adj[u].push_back({v, dist});
		if(bidir){
			adj[v].push_back({u, dist});
		}
	}

	void print(){
		for(auto p: adj){
			cout << p.first << " : ";
			for(auto cp: p.second){
				cout << "("<<cp.first<<", "<<cp.second<<") ";
			}
			cout << endl;
		}
	}

	void dijkstra(T src, T des){
		set<pair<int, T> > s;

		map<T, int> dist;
		map<T, T> parent;

		// Mark distance of all nodes as INT_MAX
		for(auto p: adj){
			dist[p.first] = INT_MAX;
		}

		dist[src] = 0;
		parent[src] = src;

		s.insert({0, src});

		while(!s.empty()){
			auto start = s.begin();

			auto sp = *start;
			s.erase(start);

			int cd = sp.first;
			T x = sp.second;

			for(auto cp: adj[x]){
				T neigh = cp.first;
				int ed = cp.second;


				if(dist[neigh] > cd + ed){
					auto f = s.find({dist[neigh], neigh});
					if(f != s.end()){
						s.erase(f);
					}

					dist[neigh] = cd + ed;
					parent[neigh] = x;
					s.insert({cd+ed, neigh});
				}
			}

		}


		// Print the path and the shortest distance here
		cout << "Shortest distance between "<<src << " to "<<des<<" : "<<dist[des] << endl;

		while(des != parent[des]){
			cout << des << " <-- ";
			des = parent[des];
		}
		cout << des << endl;
	}
};

int main(){

	Graph<string> g;

	g.addEdge("A","B", 1);
	g.addEdge("C","B", 2);
	g.addEdge("C","D", 3);
	g.addEdge("A","C", 5);
	g.addEdge("A","D", 8);

	// g.print();
	g.dijkstra("A","D");

	return 0;
}
















