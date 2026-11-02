#include<bits/stdc++.h>
using namespace std;

/*
    A Telephone Line Company (TLC) is establishing a new telephone cable network. They are connecting several places numbered by integers from 1 to N.
    No two places have the same number. The lines are bidirectional and always connect together two places and in each place the lines end in a telephone exchange.
    There is one telephone exchange in each place. From each place it is possible to reach through lines every other place, however it need not
    be a direct connection, it can go through several exchanges. From time to time the power supply fails at a place and then the exchange does not operate.
    The officials from TLC realized that in such a case it can happen that besides the fact that the place with the failure is unreachable, 
    this can also cause that some other places cannot connect to each other. In such a case we will say the place (where the failure occured) is critical. 
    Now the officials are trying to write a program for finding the number of all such critical places. Help them
*/

class Graph{
public:
    vector<vector<int>> adj;
    int V;
    int time;
    vector<int> dt, low;

    Graph(int V){
        this->V=V;
        adj.resize(V);
    }
    void addEdge(int u, int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfs(int u, int parU, vector<bool>& visited, set<int>& criticalPoints){
        visited[u]=true;
        dt[u]=low[u]=++time;
        int children =0;

        for(int i=0;i<adj[u].size();i++){
            int v=adj[u][i];

            if(!visited[v]){
                children++;
                dfs(v, u, visited, criticalPoints);
                low[v]=min(low[u], low[v]); //update low

                if(parU!=-1 && low[v]>=dt[u]){
                    criticalPoints.insert(u);
                }
            }
            else if(v!=parU){
                low[u]=min(low[u], dt[v]);
            }
        }

        if(parU==-1 && children>1){
            criticalPoints.insert(u);
        }
    }
    int articulationPoints(){
        time=0;
        dt.resize(V);       // we can use dt[u]==-1 : unvisited node
        low.resize(V);

        set<int> criticalPoints;
        vector<bool> visited(V, false);

        for(int i=0;i<V;i++){
            if(!visited[i]){
                dfs(i, -1, visited, criticalPoints);
            }
        }
        
        cout<<"Critical Poinsts: ";
        for(int cp:criticalPoints) cout<<cp<<" ";
        cout<<endl;

        return criticalPoints.size();
    }
};

int main(){
    Graph graph(6);

    graph.addEdge(1, 0);
    graph.addEdge(1, 2);
    graph.addEdge(4, 3);
    graph.addEdge(4, 5);
    graph.addEdge(4, 1);

    int total_critical_points=graph.articulationPoints();

    cout<<"Total Critical Points: "<<total_critical_points<<endl;

    return 0;
}