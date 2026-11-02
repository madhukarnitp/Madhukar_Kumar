#include<bits/stdc++.h>
using namespace std;

int solve(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp){   //Memorization
    if(i<0 || j<0) return 1e9;
    if(i==0 && j==0) return grid[i][j];

    if(dp[i][j]!=-1) return dp[i][j];

    int up=grid[i][j]+solve(i-1, j, grid, dp);
    int left=grid[i][j]+solve(i, j-1, grid, dp);
    return dp[i][j]=min(up, left);
}

class Solution {
public:

    int minPathSum(vector<vector<int>>& grid) {     // Tabulation (Bottom Up)
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0 && j==0) dp[i][j]=grid[i][j];
                else{
                    int up=grid[i][j];
                    if(i>0) up+=dp[i-1][j];
                    else up+=1e9;

                    int left=grid[i][j];
                    if(j>0) left+=dp[i][j-1];
                    else left+=1e9;

                    dp[i][j]=min(left, up);
                }
            }
        }

        return dp[n-1][m-1];
    }

    int minPathSum(vector<vector<int>>& grid) {     // Space Optimzation
        int n=grid.size();
        int m=grid[0].size();

        vector<int> prev(m, 0);
        for(int i=0;i<n;i++){
            vector<int> curr(m, 0);
            for(int j=0;j<m;j++){
                if(i==0 && j==0) curr[j]=grid[i][j];
                else{
                    int up=grid[i][j];
                    if(i>0) up+=prev[j];
                    else up+=1e9;

                    int left=grid[i][j];
                    if(j>0) left+=curr[j-1];
                    else left+=1e9;

                    curr[j]=min(left, up);
                }
            }
            prev=curr;
        }

        return prev[m-1];
    }

    int minPathSum2(vector<vector<int>>& grid) {     // SPace Optimization
        int n=grid.size();
        int m=grid[0].size();

        for(int row=1;row<n;row++) grid[row][0]+=grid[row-1][0];
        for(int col=1;col<m;col++) grid[0][col]+=grid[0][col-1];

        for(int row=1;row<n;row++){
            for(int col=1;col<m;col++){
                grid[row][col]+=min(grid[row][col-1], grid[row-1][col]);
            }
        }

        return grid[n-1][m-1];
    }
};

int main()
{
    vector<vector<int>> grid={{1,3,1},{1,5,1},{4,2,1}};    
    int n=grid.size(), m=grid[0].size();
    vector<vector<int>> dp(n, vector<int>(m, -1));

    int minSum=solve(n-1, m-1, grid, dp);

    cout<<"Minimum Path Sum: "<<minSum<<endl;

    Solution s;
    cout<<"Minimum Path Sum: "<<s.minPathSum(grid)<<endl;
        
    return 0;
}