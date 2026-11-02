#include<bits/stdc++.h>
using namespace std;
int MOD=1e9+7;

class Solution{
private:
    int dfs(int idx, int sum, vector<int>& nums, vector<vector<int>>& dp){
        if(idx==0){
            if(sum==0 && nums[0]==0) return 2;
            if(sum==0 || sum==nums[0]) return 1;
            return 0;
        }

        if(dp[idx][sum]!=-1) return dp[idx][sum];

        int notPick=dfs(idx-1, sum, nums, dp);
        int Pick=0;
        if(nums[idx]<=sum) Pick=dfs(idx-1, sum-nums[idx], nums, dp);

        return dp[idx][sum]=notPick+Pick;
    }
    int perfectSum(vector<int>& nums, int K){   // Memorization Methods
        int n=nums.size();                      // TC:O(N*K)  SC:O(N*K)+O(N)
        vector<vector<int>> dp(n, vector<int>(K+1, -1));
        
        return dfs(n-1, K, nums, dp);
	}
    int perfectSum2(vector<int>& nums, int K){   // Tabulation Methods
        int n=nums.size();                      // TC:O(N*K)  SC:O(N*K)
        vector<vector<int>> dp(n, vector<int>(K+1, 0));

        dp[0][0]=(nums[0]==0) ? 2 : 1;
        if(nums[0]!=0 && nums[0]<=K) dp[0][nums[0]]=1;

        for(int idx=1;idx<n;idx++){
            for(int target=0;target<=K;target++){
                int notTake=dp[idx-1][target];
                int take=0;
                if(nums[idx]<=target) take=dp[idx-1][target-nums[idx]];
                dp[idx][target]=(take+notTake)%MOD;
            }
        }
        
        return dp[n-1][K];
	}
    int perfectSum3(vector<int>& nums, int K){   // Space Optimization Methods
        int n=nums.size();                      // TC:O(N*K)  SC:O(K)
        vector<int> prev(K+1, 0), curr(K+1, 0);

        prev[0]=(nums[0]==0) ? 2:1;
        if(nums[0]!=0 && nums[0]<=K) prev[nums[0]]=1;

        for(int idx=1;idx<n;idx++){
            for(int target=0;target<=K;target++){
                int notTake=prev[target];
                int take=0;
                if(nums[idx]<=target) take=prev[target-nums[idx]];
                curr[target]=(take+notTake)%MOD;
            }
            prev=curr;
        }
        
        return prev[K];
	}
public:
    int countPartitions(int n, int diff, vector<int>& arr) {
        int totalSum=accumulate(arr.begin(), arr.end(), 0);
        if((totalSum-diff)<0 || (totalSum-diff)%2) return false;

        return perfectSum3(arr, (totalSum-diff)/2);
    }
};

int main()
{
    vector<int> nums={1, 1, 2, 3};
    int diff=1;
    int n=nums.size();

    Solution S;

    cout<<"Total Count Partition with "<<diff<<" as Difference: "<<S.countPartitions(n, diff, nums)<<endl;

    return 0;
}