#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void dfs(int i, vector<vector<int>>& adj, vector<bool>& isVis){
        isVis[i] = true;

        for(int j = 0; j < adj[i].size(); j++){
            if(adj[i][j] && !isVis[j]) {
                dfs(j, adj, isVis);
            }
        }
    }
    
    int findCircleNum(vector<vector<int>>& isConnected) {
        int ans = 0;
        int n = isConnected.size();
        vector<bool> isVis(n, false);

        for(int i = 0; i < n; i++){
            if(!isVis[i]){
                dfs(i, isConnected, isVis);
                ans++;
            }
        }
        return ans;
    }
};

int main() {
    Solution solution;

    vector<vector<int>> isConnected1 = {
        {1, 1, 0},
        {1, 1, 0},
        {0, 0, 1}
    };
    
    cout << "Test Case 1: " << solution.findCircleNum(isConnected1) << " provinces (Expected: 2)" << endl;

    vector<vector<int>> isConnected2 = {
        {1, 0, 0},
        {0, 1, 0},
        {0, 0, 1}
    };
    
    cout << "Test Case 2: " << solution.findCircleNum(isConnected2) << " provinces (Expected: 3)" << endl;
    
    vector<vector<int>> isConnected3 = {
        {1, 1, 0},
        {1, 1, 1},
        {0, 1, 1}
    };
    
    cout << "Test Case 3: " << solution.findCircleNum(isConnected3) << " provinces (Expected: 1)" << endl;

    return 0;
}