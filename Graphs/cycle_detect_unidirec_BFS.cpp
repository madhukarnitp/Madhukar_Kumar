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

    bool isCycleUnidirBFS(int src, vector<bool> &visited){     //Time Complexity: O(V+E)
        queue<pair<int, int>> q;

        q.push({src, -1});
        visited[src]=true;

        while(q.size()>0){
            int u=q.front().first;
            int parU=q.front().second;
            q.pop();

            list<int> neighbours = l[u];
            for(int v:neighbours){
                if(!visited[v]){
                    q.push({v, u});
                    visited[v]=true;
                }
                else if(v!=parU) return true;
            }
        }
        return false;
    }

    bool isCycle(){
        vector<bool> visited(V, false);

        for(int i=0;i<V;i++){
            if(!visited[i]){
                if(isCycleUnidirBFS(i, visited)) return true;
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