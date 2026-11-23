#include <iostream>
#include <list>
#include <map>
using namespace std;

template<typename T>
class Graph{
public:
	map<T, list<T> > adj;

	void addEdge(T u,T v,bool bidir = true){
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

	void bfs(T src, T des){
		queue<T> q;
		unordered_map<T, bool> visited;
		unordered_map<T, T> parent;
		map<T, int> dist;

		q.push(src);
		visited[src] = true;
		parent[src] = src;
		dist[src] = 0;
		while(!q.empty()){
			T f = q.front();
			q.pop();

			for(auto ch: adj[f]){
				if(!visited[ch]){
					q.push(ch);
					visited[ch] = true;
					dist[ch] = dist[f] + 1;
					parent[ch] = f;
				}
			}
		}


		cout << "Min moves: "<<dist[des] << endl;

		// Print the path from des to src
		while(des != parent[des]){
			cout << des << " <-- ";
			des = parent[des];
		}

		cout << des << endl;
	}


};

int main(){

	Graph<int> g;

	int board[50] = {0};
	board[2] = 13;
	board[5] = 2;
	board[9] = 18;
	board[18] = 11;
	board[17]= -13;
	board[20] = -14;
	board[24] = -8;
	board[25] = -10;
	board[32] = -2;
	board[34] = -22;
	
	for (int u = 0; u <= 36; ++u)
	{
		for (int dice = 1; dice <= 6; ++dice)
		{
			int v = u + dice;

			v += board[v];
			g.addEdge(u, v, false);
		}
	}

	g.bfs(0, 36);

	return 0;
}
















