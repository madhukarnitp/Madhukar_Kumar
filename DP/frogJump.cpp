#include<bits/stdc++.h>
using namespace std;

int f(int idx, vector<int>& heights, vector<int>& dp){
    if(idx==0) return 0;
    
    if(dp[idx]!=-1) return dp[idx];

    int left=f(idx-1, heights, dp)+abs(heights[idx]-heights[idx-1]);
    int right=INT_MAX;
    if(idx>1) right=f(idx-2, heights, dp)+abs(heights[idx]-heights[idx-2]);

    return dp[idx]=min(left, right);
}

int frogJump(vector<int>& heights){         //Memorization 
    int n=heights.size();
    vector<int> dp(n, -1);
    return f(n-1, heights, dp);
}


int frogJump2(vector<int>& heights){         //Tabulation (Bottom Up)
    int n=heights.size();

    vector<int> dp(n, -1);
    dp[0]=0;

    for(int i=1;i<n;i++){
        int fs=dp[i-1]+abs(heights[i]-heights[i-1]);
        int ss=INT_MAX;
        if(i>1) ss=dp[i-2]+abs(heights[i]-heights[i-2]);

        dp[i]=min(fs, ss);
    }
    return dp[n-1];
}

int frogJump3(vector<int>& heights){         // Space Optimisation 
    int n=heights.size();

    int prev=0, prev2=0;

    for(int i=1;i<n;i++){
        int fs=prev2+abs(heights[i]-heights[i-1]);
        int ss=INT_MAX;
        if(i>1) ss=prev+abs(heights[i]-heights[i-2]);

        prev=prev2;
        prev2=min(fs, ss);
    }
    return prev2;
}

int main()
{
    vector<int> heights={7, 5, 1, 2, 6};
    cout<<frogJump3(heights)<<endl;
    
    return 0;
}