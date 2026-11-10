#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int dfs(int idx, int amount, vector<int>& coins, vector<vector<int>>& dp){
        if(idx==0){
            return (amount%coins[idx])==0;
        }
        if(dp[idx][amount]!=-1) return dp[idx][amount];
        
        int notTake=dfs(idx-1, amount, coins, dp);
        int take=0;
        if(coins[idx]<=amount) take=dfs(idx, amount-coins[idx], coins, dp);

        return dp[idx][amount]=notTake+take;
    }
public:
   int count(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1, -1));
        return dfs(n-1, amount, coins, dp);
    }

    int count2(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1, 0));

        for(int i=0;i<=amount;i++){
            dp[0][i]=((i%coins[0])==0);
        }

        for(int i=1;i<n;i++){
            for(int t=0;t<=amount;t++){
                int notTake=dp[i-1][t];
                int take=0;
                if(coins[i]<=t) take=dp[i][t-coins[i]];

                dp[i][t]=take+notTake;
            }
        }

        return dp[n-1][amount];
    }

    int count3(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<int> prev(amount+1, 0), curr(amount+1, 0);

        for(int i=0;i<=amount;i++){
            prev[i]=((i%coins[0])==0);
        }

        for(int i=1;i<n;i++){
            for(int t=0;t<=amount;t++){
                int notTake=prev[t];
                int take=0;
                if(coins[i]<=t) take=curr[t-coins[i]];

                curr[t]=take+notTake;
            }
            prev=curr;
        }

        return prev[amount];
    }
    
};


int main(){

    vector<int> arr={1, 2, 3, 5};
    int amount=5;

    Solution S;

    cout<<"No Of Ways to Pick Coins: "<<S.count(arr, amount)<<endl;
    cout<<"No Of Ways to Pick Coins: "<<S.count2(arr, amount)<<endl;
    cout<<"No Of Ways to Pick Coins: "<<S.count3(arr, amount)<<endl;
    return 0;
}