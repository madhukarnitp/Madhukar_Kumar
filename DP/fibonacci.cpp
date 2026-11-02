#include<bits/stdc++.h>
using namespace std;

int fibonacci(int n){                   // Recursive Method T.C=O(2^N) & S.C=O(N)
    if(n<=1) return n;
    return fibonacci(n-1)+fibonacci(n-2);
}

int fib(int n, vector<int>& dp){        //Memorization Method T.C=O(N) & S.C=O(N)+O(N)=>O(N)
    if(n<=1) return n;

    if(dp[n]!=-1) return dp[n];

    return dp[n]=fib(n-1, dp)+fib(n-2, dp);
}

int fib2(int n, vector<int>& dp){        //Tabulation (Bottom Up) Method T.C=O(N) & S.C=O(N)
    dp[0]=0;
    dp[1]=1;

    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    return dp[n];
}

int fib3(int n){        //Space Optimisation T.C=O(N) & S.C=O(1)
    int prev=0, prev2=1;

    for(int i=2;i<=n;i++){
        int curr=prev+prev2;
        prev=prev2;
        prev2=curr;
    }
    return prev2;
}


int main()
{
    
    int n=5;
    vector<int> dp(n+1, -1);
    vector<int> dp2(n+1, -1);

    cout<<fibonacci(n)<<endl;
    cout<<fib(n, dp)<<endl;
    cout<<fib2(n, dp2)<<endl;
    cout<<fib3(n)<<endl;

    return 0;
}