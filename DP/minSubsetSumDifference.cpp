#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDifference(vector<int>& nums) {
        int n=nums.size();
        int totalSum=accumulate(nums.begin(), nums.end(), 0);

        vector<vector<bool>> dp(n, vector<bool>(totalSum+1, false));
        
        for(int i=0;i<n;i++) dp[i][0]=true;
        if(nums[0]<=totalSum) dp[0][nums[0]]=true;

        for(int idx=1;idx<n;idx++){
            for(int target=1;target<=totalSum;target++){
                bool notTake=dp[idx-1][target];
                bool take=false;
                if(target>=nums[idx]) take=dp[idx-1][target-nums[idx]];

                dp[idx][target]=notTake | take;
            }
        }
        
        int minDiff=1e9;
        for(int s1=0;s1<=totalSum/2;s1++){
            if(dp[n-1][s1]==true){
                minDiff=min(minDiff, abs((totalSum-s1)-s1));
            }
        }
        return minDiff;
    }
};

int main()
{
    vector<int> arr={3,9,7,3};
    vector<int> arr2={1, 7, 14, 5};
    vector<int> arr3={3, 1, 6, 2, 2};
    Solution S;

    cout<<"Miminum SubSet Sum Differece: "<<S.minimumDifference(arr)<<endl;
    cout<<"Miminum SubSet Sum Differece: "<<S.minimumDifference(arr2)<<endl;
    cout<<"Miminum SubSet Sum Differece: "<<S.minimumDifference(arr3)<<endl;

    return 0;
}