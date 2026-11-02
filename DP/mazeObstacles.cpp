#include<bits/stdc++.h>
using namespace std;

int solve(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp){
    if(i<0 || j<0 || matrix[i][j]==1) return 0;
    if(i==0 && j==0) return 1;
    if(dp[i][j]!=-1) return dp[i][j];

    int up=solve(i-1, j, matrix, dp);
    int left=solve(i, j-1, matrix, dp);

    return dp[i][j]=up+left;
}

int main(){
    vector<vector<int>> matrix={{0, 0, 0}, {0,1,0},{0,0,0}};
    int n=matrix.size();
    int m=matrix[0].size();

    vector<vector<int>> dp(n, vector<int>(m, -1));

    int ans=solve(n-1, m-1, matrix, dp);

    cout<<"No of Ways to reach the final Position: "<<ans<<endl;
}