#include<bits/stdc++.h>
using namespace std;

int f(int idx, vector<int>& nums, vector<int>& dp){
    if(idx==0) return nums[idx];
    if(idx<0) return 0;

    if(dp[idx]!=-1) return dp[idx];

    int pick=nums[idx]+f(idx-2, nums, dp);
    int notPick=0+f(idx-1, nums, dp);
    return dp[idx]=max(pick, notPick);
}

int minSum(vector<int>& nums){      // recusive + Memorization
    int n=nums.size();
    vector<int> dp(n, -1);

    return f(n-1, nums, dp);
}

int nonAdjacent(vector<int>& nums){     // Tabulation (Bottom Up Approach) Methods
    int n=nums.size();
    vector<int> dp(n, 0);
    dp[0]=nums[0];

    for(int i=1;i<n;i++){
        int take=nums[i];
        if(i>1) take+=dp[i-2];
        int notTake=0+dp[i-1];

        dp[i]=max(take, notTake);
    }
    return dp[n-1];
}

int nonAdjacent2(vector<int>& nums){     // Space Optimised
    int n=nums.size();
    int prev=nums[0], prev2=0;

    for(int i=1;i<n;i++){
        int take=nums[i];
        if(i>1) take+=prev2;
        int notTake=0+prev;

        int curr=max(take, notTake);
        prev2=prev;
        prev=curr;
    }
    return prev;
}


int main()
{
    
    vector<int> nums={2, 1, 4, 9};
    cout<<"min Sum: "<<minSum(nums)<<endl;
    cout<<"min Sum Non Adjacent: "<<nonAdjacent(nums)<<endl;   
    cout<<"min Sum Non Adjacent: "<<nonAdjacent2(nums)<<endl;    

    return 0;
}