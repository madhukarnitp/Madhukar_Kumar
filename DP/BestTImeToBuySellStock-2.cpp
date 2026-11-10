#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int func(int idx, bool buy, vector<int>& prices, vector<vector<int>>& dp){
        if(idx==prices.size()) return 0;
        if(dp[idx][buy]!=-1) return dp[idx][buy];
        
        int profits=0;
        if(buy){
            profits=max(-prices[idx]+func(idx+1, 0, prices, dp), 0+func(idx+1, 1, prices, dp));
        }
        else{
            profits=max(prices[idx]+func(idx+1, 1, prices, dp), 0+func(idx+1, 0, prices, dp));
        }
        return dp[idx][buy]=profits;
    }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));

        return func(0, 1, prices, dp);
    }
    int maxProfit2(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> dp(n+1, vector<int>(2, 0));
        dp[n][0]=dp[n][1]=0;
        
        for(int idx=n-1;idx>=0;idx--){
            for(int buy=0;buy<=1;buy++){
                int profits=0;
                if(buy){
                    profits=max(-prices[idx]+dp[idx+1][0], 0+dp[idx+1][1]);
                }
                else{
                    profits=max(prices[idx]+dp[idx+1][1], 0+dp[idx+1][0]);
                }
                dp[idx][buy]=profits;
            }
        }
        
        return dp[0][1];
    }

    int maxProfit3(vector<int>& prices) {
        int n=prices.size();
        vector<int> ahead(2, 0), curr(2, 0);
        ahead[0]=ahead[1]=0;
        
        for(int idx=n-1;idx>=0;idx--){
            for(int buy=0;buy<=1;buy++){
                int profits=0;
                if(buy){
                    profits=max(-prices[idx]+ahead[0], 0+ahead[1]);
                }
                else{
                    profits=max(prices[idx]+ahead[1], 0+ahead[0]);
                }
                curr[buy]=profits;
            }
            ahead=curr;
        }

        return ahead[1];
    }

    int maxProfit4(vector<int>& prices) {   // Greedy Approach TC: O(N)   SC:O(1)
        vector<int> profits;
        int n=prices.size();

        for(int i=0;i<n-1;i++){
            if(prices[i+1]>prices[i]) profits.push_back(prices[i+1]-prices[i]);
        }
        int sum=accumulate(profits.begin(), profits.end(), 0);
        return sum;
    }
};

int main(){
    vector<int> prices = {7,1,5,3,6,4};
    //vector<int> prices = {1,2,3,4,5};
    Solution S;
    cout<<"Maximum Profits: "<<S.maxProfit(prices)<<endl;
    cout<<"Maximum Profits: "<<S.maxProfit2(prices)<<endl;
    cout<<"Maximum Profits: "<<S.maxProfit3(prices)<<endl;
    cout<<"Maximum Profits: "<<S.maxProfit4(prices)<<endl;
    return 0;
}