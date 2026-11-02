#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePaths(int M, int N) {     
        vector<vector<int>> dp(M, vector<int>(N, 1));
        
        for(int i=1;i<M;i++){
            for(int j=1;j<N;j++){
                dp[i][j]=dp[i][j-1]+dp[i-1][j];
            }
        }
        return dp[M-1][N-1];
    }
};

class Solution1 {       //Tabulation Method
public:
    int uniquePaths(int M, int N) {     
        vector<vector<int>> dp(M, vector<int>(N, 1));
        
        for(int i=1;i<M;i++){
            for(int j=1;j<N;j++){
                dp[i][j]=dp[i][j-1]+dp[i-1][j];
            }
        }
        return dp[M-1][N-1];
    }
};

class Solution2 {
public:
    int solve(int m, int n, vector<vector<int>>& dp){       ///Memorization TC:O(N*M) SC:O(N-1*M-1)+O(N*M)
        if(m<0 || n<0) return 0;
        if(m==0 && n==0) return 1;
        
        if(dp[m][n]!=-1) return dp[m][n];

        int up=solve(m-1, n, dp);
        int left=solve(m, n-1, dp);

        return dp[m][n]=up+left;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return solve(m-1,n-1, dp);
    }
};

int main(){
    Solution1 S1;
    Solution2 S2;

    cout<<"Unique Paths: "<<S1.uniquePaths(3, 7)<<endl;
    cout<<"Unique Paths: "<<S2.uniquePaths(7, 3)<<endl;
    //cout<<"Unique Paths: "<<S3.uniquePaths(10, 10);

    return 0;
}