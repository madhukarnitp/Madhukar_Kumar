#include<bits/stdc++.h>
using namespace std;

class Solution{
private:
    bool isSubsetSum(vector<int> arr, int target){      // Space Optimization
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

public:
    bool equalPartition(vector<int> arr) {
        int sum=accumulate(arr.begin(), arr.end(), 0);
        if(sum&1) return false;
        
        int target=sum>>1;

        return isSubsetSum(arr, target);
    }
};


int main()
{
    Solution S;
    vector<int> arr={1, 10, 21, 10};
    vector<int> arr2={1, 2, 3, 5};
    

    if(S.equalPartition(arr))
        cout<<"SubSet Partition Possible!"<<endl;
    else 
        cout<<"SubSet Partition not Possible!"<<endl;

    if(S.equalPartition(arr2))
        cout<<"SubSet Partition Possible!"<<endl;
    else 
        cout<<"SubSet Partition not Possible!"<<endl;
    return 0;
}