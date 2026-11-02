#include<bits/stdc++.h>
using namespace std;

class Solution{
private:
    int dfs(int idx, int sum, vector<int>& nums, vector<vector<int>>& dp){
        if(sum==0) return 1;        // if( 0 is present in the set the don't return here when sum==0 give deep to idx==0)
        if(idx==0) return sum==nums[0];

        //if(idx==0){           // this code when zero is in the array or set and similarly modify the Tablulation Method
        //    if(sum==0 && nums[0]==0) return 2;
        //    if(sum==0 || sum==nums[0]) return 1;
        //    return 0;
        //}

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

        for(int idx=1;idx<n;idx++){
            for(int target=0;target<=K;target++){
                int notTake=dp[idx-1][target];
                int take=0;
                if(nums[idx]<=target) take=dp[idx-1][target-nums[idx]];
                dp[idx][target]=take+notTake;
            }
        }
        
        return dp[n-1][K];
	}
    int perfectSum3(vector<int>& nums, int K){   // Space Optimization Methods
        int n=nums.size();                      // TC:O(N*K)  SC:O(K)
        vector<int> prev(K+1, 0), curr(K+1, 0);
        prev[0]=curr[0]=1;
        if(nums[0]<=K) prev[nums[0]]=1;

        for(int idx=1;idx<n;idx++){
            for(int target=0;target<=K;target++){
                int notTake=prev[target];
                int take=0;
                if(nums[idx]<=target) take=prev[target-nums[idx]];
                curr[target]=take+notTake;
            }
            prev=curr;
        }
        
        return prev[K];
	}
};

int main()
{
    vector<int> arr = {2, 3, 5, 16, 8, 10};
    int K = 10;
    Solution S;

    cout<<"Subset Count With Sum "<<K<<" is: "<<S.perfectSum(arr, K)<<endl;
    cout<<"Subset Count With Sum "<<K<<" is: "<<S.perfectSum2(arr, K)<<endl;
    cout<<"Subset Count With Sum "<<K<<" is: "<<S.perfectSum3(arr, K)<<endl;
    return 0;
}