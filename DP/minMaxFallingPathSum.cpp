#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int solveMax(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp){
        if(j<0 || j>=matrix[0].size()) return -1e8;
        if(i==0) return matrix[0][j];

        if(dp[i][j]!=-1) return dp[i][j];

        int st=solveMax(i-1, j, matrix, dp);
        int ld=solveMax(i-1, j-1, matrix, dp);
        int rd=solveMax(i-1, j+1, matrix, dp);

        return dp[i][j]=matrix[i][j]+max({st, ld, rd});
        
    }
    int solveMin(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp){
        if(j<0 || j>=matrix[0].size()) return 1e8;
        if(i==0) return matrix[0][j];

        if(dp[i][j]!=-1) return dp[i][j];

        int st=solveMin(i-1, j, matrix, dp);
        int ld=solveMin(i-1, j-1, matrix, dp);
        int rd=solveMin(i-1, j+1, matrix, dp);

        return dp[i][j]=matrix[i][j]+min({st, ld, rd});
        
    }
public:
    int maxFallingPathSum(vector<vector<int>>& matrix) {    //Memorization Technique
        int n=matrix.size();            //TC:O(3^N)  SC:O(N*N*M*M)
        int m=matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        int maxPathSum=-1e8;

        for(int j=0;j<m;j++){
            maxPathSum=max(maxPathSum, solveMax(n-1, j, matrix, dp));
        }
        
        return maxPathSum;
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {    //Memorization Technique
        int n=matrix.size();              //TC:O(3^N)  SC:O(N*N*M*M)
        int m=matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        int minPathSum=1e8;

        for(int j=0;j<m;j++){
            minPathSum=min(minPathSum, solveMin(n-1, j, matrix, dp));
        }
        
        return minPathSum;
    }

    int maxFallingPathSum2(vector<vector<int>>& matrix) {   //Tabulation (Bottom Up) Approach
        int n=matrix.size();        //TC:O(N*M) SC:O(N*M)
        int m=matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, 0));
        
        for(int j=0;j<m;j++) dp[0][j]=matrix[0][j];

        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                int st=matrix[i][j]+dp[i-1][j];
                int ld=(j-1>=0)?matrix[i][j]+dp[i-1][j-1]:-1e8;
                int rd=(j<m-1)?matrix[i][j]+dp[i-1][j+1]:-1e8;

                dp[i][j]=max({st, ld, rd});
            }
        }
        int maxPathSum=dp[n-1][0];
        for(int j=0;j<m;j++){
            maxPathSum=max(maxPathSum, dp[n-1][j]);
        }
        
        return maxPathSum;
    }

    int minFallingPathSum2(vector<vector<int>>& matrix) {   //Tabulation (Bottom Up) Approach
        int n=matrix.size();            //TC:O(N*M) SC:O(N*M)
        int m=matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, 0));
        
        for(int j=0;j<m;j++) dp[0][j]=matrix[0][j];

        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                int st=matrix[i][j]+dp[i-1][j];
                int ld=(j-1>=0)?matrix[i][j]+dp[i-1][j-1]:1e8;
                int rd=(j<m-1)?matrix[i][j]+dp[i-1][j+1]:1e8;

                dp[i][j]=min({st, ld, rd});
            }
        }
        int minPathSum=dp[n-1][0];
        for(int j=0;j<m;j++){
            minPathSum=min(minPathSum, dp[n-1][j]);
        }
        
        return minPathSum;
    }

    int maxFallingPathSum3(vector<vector<int>>& matrix) {  // Space Optimization
        int n=matrix.size();        // TC:O(N*M) SC:O(M)
        int m=matrix[0].size();
        vector<int> front=matrix[0];

        for(int i=1;i<n;i++){
            vector<int> curr(m, 0);
            for(int j=0;j<m;j++){
                int st=matrix[i][j]+front[j];
                int ld=(j-1>=0)?matrix[i][j]+front[j-1]:-1e8;
                int rd=(j<m-1)?matrix[i][j]+front[j+1]:-1e8;

                curr[j]=max({st, ld, rd});
            }
            front=curr;
        }
        int maxPathSum=front[0];
        for(int j=0;j<m;j++){
            maxPathSum=max(maxPathSum, front[j]);
        }
        
        return maxPathSum;
    }

    int minFallingPathSum3(vector<vector<int>>& matrix) {  // Space Optimization
        int n=matrix.size();            //TC:O(N*M) SC:O(M);
        int m=matrix[0].size();
        vector<int> front=matrix[0];
    
        for(int i=1;i<n;i++){
            vector<int> curr(m, 0);
            for(int j=0;j<m;j++){
                int st=matrix[i][j]+front[j];
                int ld=(j-1>=0)?matrix[i][j]+front[j-1]:1e8;
                int rd=(j<m-1)?matrix[i][j]+front[j+1]:1e8;

                curr[j]=min({st, ld, rd});
            }
            front=curr;
        }
        int minPathSum=front[0];
        for(int j=1;j<m;j++){
            minPathSum=min(minPathSum, front[j]);
        }
        
        return minPathSum;
    }
};

int main()
{
    vector<vector<int>> matrix={{1, 2, 10, 4}, {100, 3, 2, 1}, {1, 1, 20, 2}, {1, 2, 2, 1}};

    Solution S;
    cout<<"Minimum Falling Path Sum: "<<S.minFallingPathSum(matrix)<<endl;
    cout<<"Maxmum Falling Path Sum: "<<S.maxFallingPathSum(matrix)<<endl;
    cout<<"Minimum Falling Path Sum: "<<S.minFallingPathSum2(matrix)<<endl;
    cout<<"Maxmum Falling Path Sum: "<<S.maxFallingPathSum2(matrix)<<endl;
    cout<<"Minimum Falling Path Sum: "<<S.minFallingPathSum3(matrix)<<endl;
    cout<<"Maxmum Falling Path Sum: "<<S.maxFallingPathSum3(matrix)<<endl;
    

    return 0;
}