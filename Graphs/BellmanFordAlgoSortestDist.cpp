#include<bits/stdc++.h>
using namespace std;

// Bellman Ford Algorithm
// Time Complexity: O(V*E)
// Space Complexity: O(V)
// It works for negative weights as well
// It does not work for negative weight cycles

class Edge{
public:
    int v;
    int wt;

    Edge(int s, int w){
        this->v = s;
        this->wt = w;
    }
};

void bellmanFord(int src, vector<vector<Edge>>& g, int V){
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    for(int i=0; i<V-1; i++){
        for(int u=0; u<V; u++){ // u ----> v 
            for(auto it: g[u]){
                if(dist[u] != INT_MAX && dist[u] + it.wt < dist[it.v]){
                    dist[it.v] = dist[u] + it.wt;
                }
            }
        }
    }

    for(int i=0;i<V;i++){
        cout<<dist[i]<<" ";
    }
    cout<<endl;
}



int main(){
    int n=5;
    vector<vector<Edge>> g(n);

    g[0].push_back(Edge(1, 2));
    g[0].push_back(Edge(2, 4));

    g[4].push_back(Edge(1, -1));
    g[1].push_back(Edge(2, -4));

    g[2].push_back(Edge(3, 2));

    g[3].push_back(Edge(4, 4));
    

    bellmanFord(0, g, n);

    return 0;
}