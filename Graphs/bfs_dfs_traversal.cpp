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

    void bfs(){
        queue<int> q;
        vector<bool> isVisited(V, false);

        q.push(0);
        isVisited[0]=true;

        while(q.size()>0){
            int u=q.front();
            q.pop();
            cout<<u<<" ";

            for(int v:l[u]){
                if(!isVisited[v]){
                    isVisited[v]=true;
                    q.push(v);
                }
            }
        }
        cout<<endl;
    }

    void dfsHelper(int u, vector<bool> &visited){
        cout<<u<<" ";
        visited[u]=true;

        for(int v:l[u]){
            if(!visited[v]){
                dfsHelper(v, visited);
            }
        }
    }

    void dfs(){
        int src=0;
        vector<bool>visited(V, false);

        for(int i=0;i<V;i++){
            if(!visited[i]){
                dfsHelper(i, visited);
            }
        }
        cout<<endl;
    }
};

int main()
{
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    cout<<"BFS Traversal: ";
    g.bfs();

    cout<<"DFS Traversal: ";
    g.dfs();

    return 0;
}