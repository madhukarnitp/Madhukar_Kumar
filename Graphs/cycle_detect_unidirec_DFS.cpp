#include<bits/stdc++.h>
using namespace std;

class Graph{
    int V;
    list<int> *l;

public:
    Graph(int x){
        this->V=x;
        l=new list<int>[V];
    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    bool isCycleUnidirDFS(int src, int par, vector<bool> &visited){     //Time Complexity: O(V+E)
        visited[src]=true;
        list<int> neighbours = l[src];
        
        for(int v:neighbours){
            if(!visited[v]){
                if(isCycleUnidirDFS(v, src, visited)) return true;
            }
            else if(v!=par) return true;
        }
        return false;
    }

    bool isCycle(){
        vector<bool> visited(V, false);

        for(int i=0;i<V;i++){
            if(!visited[i]){
                if(isCycleUnidirDFS(i, -1, visited)) return true;
            }
        }
        return false;
    }
    
};

int main()
{
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(0, 3);
    g.addEdge(1, 2);
    g.addEdge(3, 4);

    cout<<"Cycle Exists: "<<g.isCycle()<<endl;

    return 0;
}