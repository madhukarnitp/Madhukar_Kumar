#include<bits/stdc++.h>
using namespace std;

class Solution{
private:
    int dfs(int idx, int W, vector<int>& wt, vector<int>& val, vector<vector<int>>& dp){
        if(idx==0){
            return (W/wt[0])*val[0];
        }
        if(dp[idx][W]!=-1) return dp[idx][W];

        int notTake=0+dfs(idx-1, W, wt, val, dp);
        int take=INT_MIN;
        if(wt[idx]<=W) take=val[idx]+dfs(idx, W-wt[idx], wt, val, dp);

        return dp[idx][W]=max(notTake, take);
    }
public:
    int unboundedKnapsack(vector<int> &wt, vector<int> &val, int n, int W){
        vector<vector<int>> dp(n, vector<int>(W+1, -1));
        return dfs(n-1, W, wt, val, dp);
    }
    int unboundedKnapsack2(vector<int> &wt, vector<int> &val, int n, int W){
        vector<vector<int>> dp(n, vector<int>(W+1, 0));

        for(int w=0;w<=W;w++) dp[0][w]=(w/wt[0])*val[0];

        for(int i=1;i<n;i++){
            for(int w=0;w<=W;w++){
                int notTake=0+dp[i-1][w];
                int take=INT_MIN;
                if(wt[i]<=w) take=val[i]+dp[i][w-wt[i]];

                dp[i][w]=max(notTake, take);
            }
        }

        return dp[n-1][W];
    }
    int unboundedKnapsack3(vector<int> &wt, vector<int> &val, int n, int W){
        vector<int> dp(W+1, 0);

        for(int w=0;w<=W;w++) dp[w]=(w/wt[0])*val[0];

        for(int i=1;i<n;i++){
            for(int w=0;w<=W;w++){
                int notTake=0+dp[w];
                int take=INT_MIN;
                if(wt[i]<=w) take=val[i]+dp[w-wt[i]];

                dp[w]=max(notTake, take);
            }
        }

        return dp[W];
    }
};

int main(){
    vector<int> val={10, 40, 50, 70};
    vector<int> wt={1, 3, 4, 5};
    int W=8;
    int n=val.size();

    Solution S;
    cout<<"No of Ways to Get the Target: "<<S.unboundedKnapsack(wt, val, n, W)<<endl;
    cout<<"No of Ways to Get the Target: "<<S.unboundedKnapsack2(wt, val, n, W)<<endl;
    cout<<"No of Ways to Get the Target: "<<S.unboundedKnapsack3(wt, val, n, W)<<endl;

    return 0;
}