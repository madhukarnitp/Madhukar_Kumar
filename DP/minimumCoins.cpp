#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int dfs(int idx, int target, vector<int>& coins, vector<vector<int>>& dp){
        if(idx==0){
            if(target % coins[idx]==0) return target/coins[idx];
            else return 1e9;
        }
        if(dp[idx][target]!=-1) return dp[idx][target];

        int notTake=dfs(idx-1, target, coins, dp);
        int take=1e9;
        if(coins[idx]<=target) take=1+dfs(idx, target-coins[idx], coins, dp);

        return dp[idx][target]=min(take, notTake);
    }
public:
    int minimumCoins(vector<int>& coins, int target) {
        int n=coins.size();
        vector<vector<int>> dp(n, vector<int>(target+1, -1));
        int ans=dfs(n-1, target, coins, dp);
        if(ans>=1e9) return -1;
        return ans;
    }
    int minimumCoins2(vector<int>& coins, int target) {
        int n=coins.size();
        vector<vector<int>> dp(n, vector<int>(target+1, 0));
        for(int t=0;t<=target;t++){
            dp[0][t]=(t%coins[0]==0)?t/coins[0]:1e9;
        }
        for(int idx=1;idx<n; idx++){
            for(int T=0;T<=target;T++){
                int notTake=dp[idx-1][T];
                int take=1e9;
                if(coins[idx]<=T) take=1+dp[idx][T-coins[idx]];

                dp[idx][T]=min(take, notTake);
            }
        }
        int ans=dp[n-1][target];
        if(ans>=1e9) return -1;
        return ans;
    }
    int minimumCoins3(vector<int>& coins, int target) {
        int n=coins.size();
        vector<int> prev(target+1, 0), curr(target+1, 0);
        for(int t=0;t<=target;t++){
            prev[t]=(t%coins[0]==0)?t/coins[0]:1e9;
        }
        for(int idx=1;idx<n; idx++){
            for(int T=0;T<=target;T++){
                int notTake=prev[T];
                int take=1e9;
                if(coins[idx]<=T) take=1+curr[T-coins[idx]];

                curr[T]=min(take, notTake);
            }
            prev=curr;
        }
        int ans=prev[target];
        if(ans>=1e9) return -1;
        return ans;
    }
};

int main(){
    vector<int> arr={1,4,10,4,7};
    int target=19;

    Solution S;
    cout<<"Minimum Coins to be added: "<< S.minimumCoins(arr, target)<<endl;
    cout<<"Minimum Coins to be added: "<< S.minimumCoins2(arr, target)<<endl;
    cout<<"Minimum Coins to be added: "<< S.minimumCoins3(arr, target)<<endl;

    return 0;
}