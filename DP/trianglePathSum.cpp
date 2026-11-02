#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int solve(int i, int j, int n, vector<vector<int>>& triangle, vector<vector<int>>& dp){ 
        if(i==n-1) return triangle[n-1][j];      // Recursive Method TC:O(2^N) & SC:O(2^N)
        if(dp[i][j]!=-1) return dp[i][j];       // Memorization Method TC:O(N*N) & SC:O(N*N)+O(N*N)
        
        int down=solve(i+1, j, n, triangle, dp);
        int diagonal=solve(i+1, j+1, n, triangle, dp);

        return dp[i][j]=triangle[i][j]+min(down, diagonal);
    }
public:
    int minTriangleSum(vector<vector<int>>& triangle) {
        int n=triangle.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));

        return solve(0, 0, n, triangle, dp);   
    }

    int minTriangleSum2(vector<vector<int>>& triangle) { //Tabulation (Bottom Up) Method
        int n=triangle.size();                          // TC:O(N*N) and SC:O(N*N)
        int dp[n][n];
        dp[0][0]=triangle[0][0];

        for(int i=1;i<n;i++){

            for(int j=0;j<=i;j++){
                int top=(j<i)?dp[i-1][j]:1e9;
                int diagonal=(j>0)?dp[i-1][j-1]:1e9;

                dp[i][j]=triangle[i][j]+min(top, diagonal);
            }
        }
        int minSum=dp[n-1][0];
        for(int x:dp[n-1]) if(x<minSum) minSum=x;
        return minSum;
    }

    int minTriangleSum3(vector<vector<int>>& triangle) { //Tabulation (Bottom Up) Method
        int n=triangle.size();                          // TC:O(N*N) and SC:O(N*N)
        int dp[n][n];
        for(int i=0;i<n;i++) dp[n-1][i]=triangle[n-1][i];

        for(int i=n-2;i>=0;i--){

            for(int j=i;j>=0;j--){
                int top=dp[i+1][j];
                int diagonal=dp[i+1][j+1];

                dp[i][j]=triangle[i][j]+min(top, diagonal);
            }
        }
        
        return dp[0][0];
    }
    int minTriangleSum4(vector<vector<int>>& triangle) { //Space Optimization Method
        int n=triangle.size();                          // TC:O(N*N) and SC:O(N)
        vector<int> front=triangle[n-1];

        for(int i=n-2;i>=0;i--){
            vector<int> curr(i+1);
            for(int j=i;j>=0;j--){
                int top=front[j];
                int diagonal=front[j+1];

                curr[j]=triangle[i][j]+min(top, diagonal);
            }
            front=curr;
        }
        
        return front[0];
    }
};

int main()
{
    vector<vector<int>> grid={
        {1}, {1, 2}, {1, 2, 4}
    };

    Solution s;
    cout<<"Triangle Path Sum: "<<s.minTriangleSum(grid)<<endl;
    cout<<"Triangle Path Sum: "<<s.minTriangleSum2(grid)<<endl;
    cout<<"Triangle Path Sum: "<<s.minTriangleSum3(grid)<<endl;
    cout<<"Triangle Path Sum: "<<s.minTriangleSum4(grid)<<endl;
        
    return 0;
}