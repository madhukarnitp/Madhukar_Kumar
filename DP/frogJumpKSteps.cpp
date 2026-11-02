#include<bits/stdc++.h>
using namespace std;

int f(int idx, vector<int>& heights, vector<int>& dp, int k){       
    if(idx==0) return 0;
    
    if(dp[idx]!=-1) return dp[idx];

    int minSteps=INT_MAX;
    for(int i=1;i<=k;i++){
        if(idx-i<0) break;
        int jump=f(idx-i, heights, dp, k)+abs(heights[idx]-heights[idx-i]);
        minSteps=min(minSteps, jump);
    }

    return dp[idx]=minSteps;
}

int frogJump(vector<int>& heights, int k){         //Memorization  //TC=K.O(N) & SC=O(N)
    int n=heights.size();
    vector<int> dp(n, -1);

    return f(n-1, heights, dp, k);
}


int frogJump2(vector<int>& heights, int k){         //Tabulation (Bottom Up)    //TC=K.O(N) & SC=O(N)
    int n=heights.size();
    vector<int> dp(n, -1);
    dp[0]=0;

    for(int i=1;i<n;i++){       //TC=K.O(N)
        int minSteps=INT_MAX;
        for(int j=1;j<=k;j++){
            if(i-j<0) break;
            int jump=f(i-j, heights, dp, k)+abs(heights[i]-heights[i-j]);
            minSteps=min(minSteps, jump);
        }

        dp[i]=minSteps;
    }
    return dp[n-1];
}

int frogJump3(vector<int>& heights, int k){         // Space Optimisation 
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
    int k=3;
    vector<int> heights={7, 5, 1, 2, 6};
    cout<<frogJump(heights, k)<<endl;
    
    return 0;
}