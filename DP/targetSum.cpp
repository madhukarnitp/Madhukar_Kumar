#include<bits/stdc++.h>
using namespace std;

class Solution {
    int MOD=1e9+7;
private:
    int perfectSum(vector<int>& nums, int K){   // Tabulation Methods   => Take From Lecture 18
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
    int countPartitions(int n, int diff, vector<int>& arr) {
        int totalSum=accumulate(arr.begin(), arr.end(), 0);
        if((totalSum-diff)<0 || (totalSum-diff)%2) return 0;

        return perfectSum(arr, (totalSum-diff)/2);
    }

public:
    int targetSum(int n, int target, vector<int> &nums){
        return countPartitions(n, target, nums);
    }
};

int main(){
    vector<int> arr={1, 2, 7, 1, 5};
    int target=4;

    Solution S;
    cout<<"Number of Ways To achieve Target: "<<S.targetSum(arr.size(), target, arr)<<endl;
    
    return 0;
}