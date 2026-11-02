#include<bits/stdc++.h>
using namespace std;

class Solution{
private:
    bool solve(int idx, vector<int> arr, int target, vector<vector<bool>>& dp){
        if(target==0) return true;
        if(idx==0) return arr[0]==target;

        if(dp[idx][target]==true) return dp[idx][target];

        bool notTake=solve(idx-1, arr, target, dp);
        int take=false;
        if(target>=arr[idx]) take=solve(idx-1, arr, target-arr[idx], dp);

        return dp[idx][target]=notTake | take;
    }
public:
    bool isSubsetSum(vector<int> arr, int target){      // Memorization Methods
        int n=arr.size();                             // TC:O(N*K)  && SC:(N*K) + O(N)
        vector<vector<bool>> dp(n+1, vector<bool>(target+1, false));
        return solve(n-1, arr, target, dp);
    }

    bool isSubsetSum2(vector<int> arr, int target){      // Tabulation Methods
        int n=arr.size();                             // TC:O(N*K)  && SC:(N*K)
        vector<vector<bool>> dp(n, vector<bool>(target+1, false));
        
        for(int i=0;i<n;i++) dp[i][0]=true;
        if(arr[0]<=target) dp[0][arr[0]]=true;

        for(int idx=1;idx<n;idx++){
            for(int k=1;k<=target;k++){
                bool notTake=dp[idx-1][k];
                bool take=false;
                if(k>=arr[idx]) take=dp[idx-1][k-arr[idx]];

                dp[idx][k]=notTake | take;
            }
        }
        return dp[n-1][target];
    }

    bool isSubsetSum3(vector<int> arr, int target){      // Space Optimization
        int n=arr.size();                             // TC:O(N*K)  && SC:(K)
        vector<bool> prev(target+1, false);
        vector<bool> curr(target+1, false);
        
        prev[0]=curr[0]=true;
        if(arr[0]<=target) prev[arr[0]]=true;

        for(int idx=1;idx<n;idx++){
            for(int k=1;k<=target;k++){
                bool notTake=prev[k];
                bool take=false;
                if(k>=arr[idx]) take=prev[k-arr[idx]];

                curr[k]=notTake | take;
            }

            prev=curr;
        }
        return prev[target];
    }
};

int main()
{
    vector<int> arr={1,2,7, 3};
    int k=6;

    Solution S;

    if(S.isSubsetSum(arr, k))
        cout<<"SubSet Availble with target: "<<k<<endl;
    else 
        cout<<"SubSet not Availble!"<<endl;

    if(S.isSubsetSum2(arr, k))
        cout<<"SubSet Availble with target: "<<k<<endl;
    else 
        cout<<"SubSet not Availble!"<<endl;

    if(S.isSubsetSum3(arr, k))
        cout<<"SubSet Availble with target: "<<k<<endl;
    else 
        cout<<"SubSet not Availble!"<<endl;
    
    return 0;
}