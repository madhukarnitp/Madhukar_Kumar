#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int solve(int i, int j1, int j2, int c, vector<vector<int>>& grid, vector<vector<vector<int>>>& dp){
        if(j1<0 || j1>=c || j2<0 ||j2>=c) return -1e8;
        if(i==grid.size()-1){
            if(j1==j2) return grid[i][j1];
            else return grid[i][j1]+grid[i][j2];
        }

        if(dp[i][j1][j2]!=-1) return dp[i][j1][j2];

        int maxm=-1e8;

        for(int dj1=-1;dj1<=1;dj1++){
            for(int dj2=-1;dj2<=1;dj2++){
                int value=0;
                if(j1==j2) value=grid[i][j1];
                else value=grid[i][j1]+grid[i][j2];

                value+=solve(i+1, j1+dj1, j2+dj2, c, grid, dp);
                maxm=max(maxm, value);
            }
        }
        return dp[i][j1][j2]=maxm;
    }
public:
    int cherryPickup(vector<vector<int>>& grid) {      // Memorization Methods 
        int n=grid.size(), m=grid[0].size();        // TC:O(N*M*M*9)    // SC:O(N*M*M)
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m, -1)));

        return solve(0, 0, m-1, m, grid, dp); 
    }

    int cherryPickup2(vector<vector<int>>& grid) {      // Tabulation Methods 
        int n=grid.size(), m=grid[0].size();        // TC:O(N*M*M*9)    // SC:O(N*M*M)

        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m, 0)));
        for(int j1=0;j1<m;j1++){
            for(int j2=0;j2<m;j2++){
                if(j1==j2) dp[n-1][j1][j2]=grid[n-1][j1];
                else dp[n-1][j1][j2]=grid[n-1][j1]+grid[n-1][j2];
            }
        }

        for(int i=n-2;i>=0;i--){
            for(int j1=0;j1<m;j1++){
                for(int j2=0;j2<m;j2++){
                    int maxm=-1e8;
                    for(int dj1=-1;dj1<=1;dj1++){
                        for(int dj2=-1;dj2<=1;dj2++){
                            int value=grid[i][j1]+((j1==j2)?0:grid[i][j2]);

                            if(j1+dj1>=0 && j1+dj1<m && j2+dj2>=0 && j2+dj2<m)
                                value+=dp[i+1][j1+dj1][j2+dj2];

                            maxm=max(maxm, value);
                        }
                    }
                    dp[i][j1][j2]=maxm;
                }
            }
        }
        return dp[0][0][m-1];
    }

    int cherryPickup3(vector<vector<int>>& grid) {      // Space Optimised 
        int n=grid.size(), m=grid[0].size();        // TC:O(N*M*M*9)    // SC:O(M*M)

        vector<vector<int>> prev(m, vector<int>(m, 0));

        for(int j1=0;j1<m;j1++){
            for(int j2=0;j2<m;j2++){
                if(j1==j2) prev[j1][j2]=grid[n-1][j1];
                else prev[j1][j2]=grid[n-1][j1]+grid[n-1][j2];
            }
        }

        for(int i=n-2;i>=0;i--){
            vector<vector<int>> curr(m, vector<int>(m, 0));
            for(int j1=0;j1<m;j1++){
                for(int j2=0;j2<m;j2++){
                    int maxm=-1e8;
                    for(int dj1=-1;dj1<=1;dj1++){
                        for(int dj2=-1;dj2<=1;dj2++){
                            int value=grid[i][j1]+((j1==j2)?0:grid[i][j2]);

                            if(j1+dj1>=0 && j1+dj1<m && j2+dj2>=0 && j2+dj2<m)
                                value+=prev[j1+dj1][j2+dj2];

                            maxm=max(maxm, value);
                        }
                    }
                    curr[j1][j2]=maxm;
                }
            }
            prev=curr;
        }
        return prev[0][m-1];
    }
};

int main()
{
    vector<vector<int>> matrix={{3,1,1},{2,5,1},{1,5,5},{2,1,1}};
    vector<vector<int>> grid={{1,0,0,0,0,0,1},{2,0,0,0,0,3,0},{2,0,9,0,0,0,0},{0,3,0,5,4,0,0},{1,0,2,3,0,0,6}};
    Solution S;

    cout<<"Maximum No of Cherry Collection: "<<S.cherryPickup(matrix)<<endl;
    cout<<"Maximum No of Cherry Collection: "<<S.cherryPickup2(grid)<<endl;
    cout<<"Maximum No of Cherry Collection: "<<S.cherryPickup3(grid)<<endl;

    return 0;
}