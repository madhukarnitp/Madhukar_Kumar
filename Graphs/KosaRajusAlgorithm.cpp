#include<bits/stdc++.h>
using namespace std;

class Graph{
public:
    vector<vector<int>> adj;
    int V;
    Graph(int V){
        this->V=V;
        adj.resize(V);
    }
    void addEdge(int u, int v){
        adj[u].push_back(v);
    }

    void topoSort(int curr, vector<bool>& vis, stack<int>& st){
        vis[curr]=true;

        for(int neigh:adj[curr]){
            if(!vis[neigh]){
                topoSort(neigh, vis, st);
            }
        }
        st.push(curr);
    }

    void dfs(int curr, vector<bool>& vis, vector<vector<int>>& transpose){
        vis[curr]=true;
        cout<<curr<<" ";

        for(int neigh:transpose[curr]){
            if(!vis[neigh]){
                dfs(neigh, vis, transpose);
            }
        }
    }

    void kosaraju(){
        //step 1 -> topo order
        stack<int> st;
        vector<bool> vis(V, false);

        for(int i=0;i<V;i++){
            if(!vis[i]){
                topoSort(i, vis, st);
            }
        }

        //step -2 -> transpose Graph
        vector<vector<int>> transpose(V);

        for(int u=0;u<V;u++){   //u--->v
            vis[u]=false;
            for(int v:adj[u]){
                transpose[v].push_back(u);    //v--->u
            }
        }
        
        //step -3 -> dfs on transpose
        cout<<"Printing the Strongly Connected Components: \n";
        while(st.size()>0){
            int curr=st.top();
            st.pop();

            if(!vis[curr]){
                dfs(curr, vis, transpose);  //scc print
                cout<<endl;
            }
        }
    }
};

int main(){
    Graph graph(5);

    graph.addEdge(0, 2);
    graph.addEdge(0, 3);
    graph.addEdge(1, 0);
    graph.addEdge(2, 1);
    graph.addEdge(3, 4);

    graph.kosaraju();
    return 0;
}