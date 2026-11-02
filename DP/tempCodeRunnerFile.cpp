#include<bits/stdc++.h>
using namespace std;

class Solution{
private:
    int dfs(int idx, int sum, vector<int>& nums, vector<vector<int>>& dp){
        if(sum==0) return 1;
        if(idx==0) return sum==nums[0];

        if(dp[idx][sum]!=-1) return dp[idx][sum];

        int notPick=dfs(idx-1, sum, nums, dp);
        int Pick=0;
        if(nums[idx]<=sum) Pick=dfs(idx-1, sum-nums[idx], nums, dp);

        return dp[idx][sum]=notPick+Pick;
    }
public:
	int perfectSum(vector<int>& nums, int K){   // Memorization Methods
        int n=nums.size();                      // TC:O(N*K)  SC:O(N*K)+O(N)
        vector<vector<int>> dp(n, vector<int>(K+1, -1));
        
        return dfs(n-1, K, nums, dp);
	}

    int perfectSum2(vector<int>& nums, int K){   // Tabulation Methods
        int n=nums.size();                      // TC:O(N*K)  SC:O(N*K)
        vector<vector<int>> dp(n, vector<int>(K+1, 0));
        for(int i=0;i<n;i++) dp[i][0]=1;
        if(nums[0]<=K) dp[0][nums[0]]=1;