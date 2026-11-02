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
    }

    bool isCycledirDFS(int src, vector<bool> &visited, vector<bool> &recStack){     //Time Complexity: O(V+E)
        visited[src]=true;
        recStack[src]=true;
        
        for(int v: l[src]){
            if(!visited[v]){
                if(isCycledirDFS(v, visited, recStack)) return true;
            }
            else if(recStack[v]) return true;
        }
        recStack[src]=false;
        return false;
    }

    bool isCycle(){
        vector<bool> visited(V, false);
        vector<bool> recStack(V, false);

        for(int i=0;i<V;i++){
            if(!visited[i]){
                if(isCycledirDFS(i, visited, recStack)) return true;
            }
        }
        return false;
    }
    
};

int main()
{
    Graph g(5);

    g.addEdge(1, 0);
    g.addEdge(0, 2);
    g.addEdge(2, 3);
    g.addEdge(1, 2);
    g.addEdge(3, 0);

    cout<<"Cycle Exists: "<<g.isCycle()<<endl;

    return 0;
}