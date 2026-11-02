#include<bits/stdc++.h>
using namespace std;

class Edge{
public:
    int u, v, wt;

    Edge(int u, int v, int wt){
        this->u=u;
        this->v=v;
        this->wt=wt;

    }
    // comparator => <
    bool operator<(const Edge &other) const {
        return this->wt < other.wt;
    }
};

class Graph{
public:
    int V;
    vector<Edge> edges;
    vector<int> par, rank;

    Graph(int n){
        this->V=n;

        for(int i=0;i<n;i++){
            par.push_back(i);
            rank.push_back(0);
        }
    }
    void addEdge(int u, int v, int wt){
        edges.push_back(Edge(u, v, wt));
    }

    int find(int x){
        if(par[x]==x) return x;
        return par[x]=find(par[x]); //path compression optimisation
    }

    void unionByRank(int a, int b){
        int parA=find(a);
        int parB=find(b);

        if(parA==parB) return;

        if(rank[parA]==rank[parB]){     //case 1
            par[parB]=parA;
            rank[parA]++;
        }
        else if(rank[parA]>rank[parB]){ //case 2
            par[parB]=parA;
        }
        else par[parA]=par[parB];       //case 3
    }
    
    void kruskal(){
        sort(edges.begin(), edges.end());
        int mstCost=0;
        int count=0;        //used for optimisation purpose
        vector<Edge> MSTEdge; //used to store the node where we connected
        
        for(int i=0;i<edges.size() && count<V-1 ;i++){
            Edge e = edges[i];

            int parU= find(e.u);
            int parV= find(e.v);

            if(parU!=parV){     //No Cycle
                unionByRank(e.u, e.v);
                mstCost+=e.wt;
                MSTEdge.push_back(e);
                count++;
            }
        }

        cout<<"Final MST Cost: "<<mstCost<<endl;
        cout<<"Nodes-Edges are: ";
        for(Edge x: MSTEdge) cout<<x.v<<" ";
        cout<<endl;
    }
};

int main(){
    Graph graph(5);

    graph.addEdge(0, 1, 10);
    graph.addEdge(0, 2, 6);
    graph.addEdge(0, 3, 5);
    graph.addEdge(1, 3, 15);
    graph.addEdge(2, 3, 4);

    graph.kruskal();

    return 0;
}