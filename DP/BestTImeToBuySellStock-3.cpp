#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int func(int idx, bool buy, int cap, vector<int>& prices, vector<vector<vector<int>>>& dp){
        if(cap==0 || idx==prices.size()) return 0;

        if(dp[idx][buy][cap]!=-1) return dp[idx][buy][cap];

        int profits=0;
        if(buy){
            profits=max(-prices[idx]+func(idx+1, 0, cap, prices, dp), 0+func(idx+1, 1, cap, prices, dp));
        }
        else{
            profits=max(prices[idx]+func(idx+1, 1, cap-1, prices, dp), 0+func(idx+1, 0, cap, prices, dp));
        }

        return dp[idx][buy][cap]=profits;
    }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(2, vector<int>(3, -1)));

        return func(0, 1, 2, prices, dp);
    }

    int maxProfit2(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(3, 0)));

        //for(int idx=0;idx<=n;idx++){    // prcatically, not make a sence as already it's 0
        //    for(int buy=0;buy<=1;buy++){
        //        dp[idx][buy][0]=0;
        //    }
        //}
        //for(int buy=0;buy<=1;buy++){    // prcatically, not make a sence as already it's 0
        //    for(int cap=0;cap<=2;cap++) dp[n][buy][cap]=0;
        //}

        for(int idx=n-1;idx>=0;idx--){
            for(int buy=0;buy<=1;buy++){
                for(int cap=1;cap<=2;cap++){
                    int profits=0;
                    if(buy){
                        profits=max(-prices[idx]+dp[idx+1][0][cap], 0+dp[idx+1][1][cap]);
                    }
                    else{
                        profits=max(prices[idx]+dp[idx+1][1][cap-1], 0+dp[idx+1][0][cap]);
                    }
                    dp[idx][buy][cap]=profits;
                }
            }
        }

        return dp[0][1][2];
    }
    int maxProfit3(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> after(2, vector<int>(3, 0));
        vector<vector<int>> curr(2, vector<int>(3, 0));

        //for(int buy=0;buy<=1;buy++) after[buy][0]=curr[buy][0]=0; // prcatically, not make a sence as already it's 0

        //for(int buy=0;buy<=1;buy++){    // prcatically, not make a sence as already it's 0
        //    for(int cap=0;cap<=2;cap++) after[buy][cap]=0;
        //}

        for(int idx=n-1;idx>=0;idx--){
            for(int buy=0;buy<=1;buy++){
                for(int cap=1;cap<=2;cap++){
                    int profits=0;
                    if(buy){
                        profits=max(-prices[idx]+after[0][cap], 0+after[1][cap]);
                    }
                    else{
                        profits=max(prices[idx]+after[1][cap-1], 0+after[0][cap]);
                    }
                    curr[buy][cap]=profits;
                }
                after=curr;
            }
        }

        return after[1][2];
    }
};

class Solution2{
private:
    int func(int idx, int transNo, vector<int>& prices, vector<vector<int>>& dp){
        if(idx==prices.size() || transNo==4) return 0;
        if(dp[idx][transNo]!=-1) return dp[idx][transNo];

        int profits=0;
        if(transNo%2==0){
            profits=max(-prices[idx]+func(idx+1, transNo+1, prices, dp), 0+func(idx+1, transNo, prices, dp));
        }
        else{
            profits=max(prices[idx]+func(idx+1, transNo+1, prices, dp), 0+func(idx+1, transNo, prices, dp));
        }
        return dp[idx][transNo]=profits;
    }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> dp(n, vector<int>(4, -1));

        return func(0, 0, prices, dp);
    }
    int maxProfit2(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> dp(n+1, vector<int>(5, 0));

        for(int idx=n-1;idx>=0;idx--){
            for(int tran=3;tran>=0;tran--){
                int profits=0;
                if(tran%2==0){  //buy
                    profits=max(-prices[idx]+dp[idx+1][tran+1], 0+dp[idx+1][tran]);
                }
                else{
                    profits=max(prices[idx]+dp[idx+1][tran+1], 0+dp[idx+1][tran]);
                }
                dp[idx][tran]=profits;
            }
        }

        return dp[0][0];
    }
    int maxProfit3(vector<int>& prices) {
        int n=prices.size();
        vector<int> ahead(5, 0), curr(5, 0);

        for(int idx=n-1;idx>=0;idx--){
            for(int tran=3;tran>=0;tran--){
                int profits=0;
                if(tran%2==0){  //buy
                    profits=max(-prices[idx]+ahead[tran+1], 0+ahead[tran]);
                }
                else{
                    profits=max(prices[idx]+ahead[tran+1], 0+ahead[tran]);
                }
                curr[tran]=profits;
            }
            ahead=curr;
        }

        return ahead[0];
    }
};

int main(){
    vector<int> prices = {3,3,5,0,0,3,1,4};
    Solution S;

    cout<<"Maximum Profit: "<<S.maxProfit(prices)<<endl;
    cout<<"Maximum Profit: "<<S.maxProfit2(prices)<<endl;
    cout<<"Maximum Profit: "<<S.maxProfit3(prices)<<endl;
    cout<<">>>Solution 2:\n";
    Solution2 S2;
    cout<<"Maximum Profit: "<<S2.maxProfit(prices)<<endl;
    cout<<"Maximum Profit: "<<S2.maxProfit2(prices)<<endl;
    cout<<"Maximum Profit: "<<S2.maxProfit3(prices)<<endl;
    
    return 0;
}