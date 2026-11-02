#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isCycleDFS(int src, vector<bool> &vis, vector<bool> &recPath, vector<vector<int>>& edges){
        vis[src]=true;
        recPath[src]=true;

        for(int i=0;i<edges.size();i++){
            int v=edges[i][0];
            int u=edges[i][1];

            if(u==src){
                if(!vis[v]){
                    if(isCycleDFS(v, vis, recPath, edges)) return true;
                }
                else if(recPath[v]) return true;
            }
        }
        recPath[src]=false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& edges) {
        vector<bool> vis(numCourses, false);
        vector<bool> recPath(numCourses, false);

        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(isCycleDFS(i, vis, recPath, edges)) return false;
            }
        }

        return true;
    }
};

int main(){
    Solution sol;

    int n=2;
    vector<vector<int>> edges={{1,0},{0,1}};

    if(sol.canFinish(n, edges)) cout<<"Yes ";
    else cout<<"NO ";

    return 0;
}