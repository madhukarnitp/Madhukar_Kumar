#include<bits/stdc++.h>
using namespace std;

class Solution{
private:
    int dfs(int idx, int N, vector<int>& prices, vector<vector<int>>& dp){
        if(idx==0){
            return N*prices[0];
        }

        if(dp[idx][N]!=-1) return dp[idx][N];

        int notTake=0+dfs(idx-1, N, prices, dp);
        int take=INT_MIN;
        int rodLength=idx+1;
        if(rodLength<=N) take=prices[idx]+dfs(idx, N-rodLength, prices, dp);

        return dp[idx][N]=max(notTake, take);
    }
public:
    int rodCutting(vector<int> price, int N) {
        int n=price.size();
        vector<vector<int>> dp(n, vector<int>(N+1, -1));

        return dfs(n-1, N, price, dp);
    }

    int rodCutting2(vector<int> price, int n) {
        vector<vector<int>> dp(n, vector<int>(n+1, 0));

        for(int N=0;N<=n;N++) dp[0][N]=N*price[0];

        for(int i=1;i<n;i++){
            for(int N=0;N<=n;N++){
                int notTake=0+dp[i-1][N];
                int take=INT_MIN;
                int rodLength=i+1;
                if(rodLength<=N) take=price[i]+dp[i][N-rodLength];

                dp[i][N]=max(notTake, take);
            }
        }

        return dp[n-1][n];
    }

    int rodCutting3(vector<int> price, int n) {
        vector<int> prev(n+1, 0), curr(n+1, 0);

        for(int N=0;N<=n;N++) prev[N]=N*price[0];

        for(int i=1;i<n;i++){
            for(int N=0;N<=n;N++){
                int notTake=0+prev[N];
                int take=INT_MIN;
                int rodLength=i+1;
                if(rodLength<=N) take=price[i]+prev[N-rodLength];

                prev[N]=max(notTake, take);
            }
        }

        return prev[n];
    }
};


int main(){
    vector<int> prices={1, 6, 8, 9, 10, 19, 7, 20};
    int N=prices.size();

    Solution S;

    cout<<"Total Prices Obtained on Selling: "<<S.rodCutting(prices, N)<<endl;
    cout<<"Total Prices Obtained on Selling: "<<S.rodCutting2(prices, N)<<endl;
    cout<<"Total Prices Obtained on Selling: "<<S.rodCutting3(prices, N)<<endl;

    
    return 0;
}