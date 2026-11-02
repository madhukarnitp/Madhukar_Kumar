#include<bits/stdc++.h>
using namespace std;

// Dijkstra's Algorithm for Shortest Path in a Graph
// Time Complexity: O(E log V), O((V+E).log V) where E is the number of edges and V is the number of vertices
// Space Complexity: O(V) for storing the distance array and priority queue
// Dijkstra's algorithm is a greedy algorithm that finds the shortest path from a source vertex to all other vertices in a weighted graph with non-negative edge weights.

class Edge{
public:
    int v;
    int wt;

    Edge(int s, int w){
        this->v = s;
        this->wt = w;
    }
};

void dijkstra(int src, vector<vector<Edge>>& g, int V){
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; //Min Heap
    pq.push({0, src});

    while(pq.size()>0){
        int u = pq.top().second;
        pq.pop();

        for(auto e: g[u]){
            int v = e.v;
            int wt = e.wt;

            if(dist[u] + wt < dist[v]){
                dist[v] = dist[u] + wt;
                pq.push({dist[v], v});
            }
        }
    }

    // Print the shortest distances from the source
    for(int i=0; i<V; i++){
        cout << "Distance from source " << src << " to vertex " << i << " is " << dist[i] << endl;
    }
}


int main(){
    int n=6;
    vector<vector<Edge>> g(n);

    g[0].push_back(Edge(1, 2));
    g[0].push_back(Edge(2, 4));

    g[1].push_back(Edge(2, 1));
    g[1].push_back(Edge(3, 7));

    g[2].push_back(Edge(4, 3));

    g[3].push_back(Edge(5, 1));
    
    g[4].push_back(Edge(3, 2));
    g[4].push_back(Edge(5, 5));

    dijkstra(0, g, n);

    return 0;
}