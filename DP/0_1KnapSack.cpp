#include<bits/stdc++.h>
using namespace std;

class Solution{
private:
    int solve(int idx, int W, vector<int>& val, vector<int>& wt, vector<vector<int>>& dp){
        if(idx==0){
            if(wt[idx]<=W) return val[idx];
            else return 0;
        }
        if(dp[idx][W]!=-1) return dp[idx][W];

        int notTake=0+solve(idx-1, W, val, wt, dp);
        int take=INT_MIN;
        if(wt[idx]<=W)
            take=val[idx]+solve(idx-1, W-wt[idx], val, wt, dp);
        
        return dp[idx][W]=max(take, notTake);
    }
public:
    int knapsack01(vector<int> &wt, vector<int> &val, int n, int W){        // Memorization Method
        vector<vector<int>> dp(n, vector<int>(W+1, -1));                    // TC: O(N*W)   SC:O(N*W)+O(N)
        return solve(n-1, W, val, wt, dp);
    }
    int knapsack01_T(vector<int> &wt, vector<int> &val, int n, int W){      //Tabulation Method
        vector<vector<int>> dp(n, vector<int>(W+1, 0));             // TC:O(N*W)    SC:O(N*W)
        for(int i=wt[0];i<=W;i++) dp[0][i]=val[0];
        
        for(int idx=1;idx<n;idx++){
            for(int w=0;w<=W;w++){
                int notTake=dp[idx-1][w];
                int take=INT_MIN;
                if(wt[idx]<=w)
                    take=val[idx]+dp[idx-1][w-wt[idx]];
                
                dp[idx][w]=max(take, notTake);
            }
        }

        return dp[n-1][W];
    }

    int knapsack01_SC(vector<int> &wt, vector<int> &val, int n, int W){     //Space Optimzation
        vector<int> prev(W+1, 0);                         // TC:O(N*W)  SC:O(W)

        for(int i=wt[0];i<=W;i++) prev[i]=val[0];
        
        for(int idx=1;idx<n;idx++){
            for(int w=W;w>=0;w--){
                int notTake=prev[w];
                int take=INT_MIN;
                if(wt[idx]<=w)
                    take=val[idx]+prev[w-wt[idx]];
                
                prev[w]=max(take, notTake);
            }
        }

        return prev[W];
    }
};

int main()
{
    int W=10;
    vector<int> value={10, 40, 30, 50};
    vector<int> weight={5, 4, 6, 3};

    Solution S;

    cout<<"Maximum Value to be stolen: "<<S.knapsack01(weight, value, weight.size(), W)<<endl;
    cout<<"Maximum Value to be stolen: "<<S.knapsack01_T(weight, value, weight.size(), W)<<endl;
    cout<<"Maximum Value to be stolen: "<<S.knapsack01_SC(weight, value, weight.size(), W)<<endl;

    
    return 0;
}