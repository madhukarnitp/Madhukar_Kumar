#include<bits/stdc++.h>
using namespace std;

// Prim's Algorithm
// Time Complexity: O(E log V) where E is the number of edges and V is the number of vertices
// Space Complexity: O(V)
// It works for negative weights as well
// It does not work for negative weight cycles

int primsMST(vector<vector<pair<int,int>>>& adj, int V){
    vector<bool> inMST(V, false);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    pq.push({0, 0}); // {key, vertex}

    int mstWeight = 0;

    while(pq.size()>0){
        auto [wt, u] = pq.top();
        pq.pop();

        if(inMST[u]) continue; // If already included in MST
        inMST[u] = true;
        mstWeight += wt;

        for(int i=0; i<adj[u].size(); i++){
            int v = adj[u][i].first;
            int weight = adj[u][i].second;

            if(!inMST[v]){
                pq.push({weight, v});
            }
        }
    }

    return mstWeight;
}


int main(){
    int n=4;
    vector<vector<pair<int,int>>> adj(n);

    adj[0].push_back({1, 10});
    adj[0].push_back({2, 15});
    adj[0].push_back({3, 30});
    adj[1].push_back({0, 10});
    adj[1].push_back({3, 40});
    adj[2].push_back({0, 15});
    adj[2].push_back({3, 50});
    adj[3].push_back({0, 30});
    adj[3].push_back({1, 40});
    adj[3].push_back({2, 50});

    cout<<"Minimum Spanning Tree Cost: "<<primsMST(adj, n)<<endl;

    return 0;
}