#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int dfs(int idx1, int idx2, string s, string t, vector<vector<int>>& dp){
        if(idx2<0) return 1;
        if(idx1<0) return 0;
        if(dp[idx1][idx2]!=-1) return dp[idx1][idx2];

        if(s[idx1]==t[idx2]){
            return dp[idx1][idx2]=dfs(idx1-1, idx2-1, s, t, dp) + dfs(idx1-1, idx2, s, t, dp);
        }
        return dp[idx1][idx2]=dfs(idx1-1, idx2, s, t, dp);
    }
public:
    int numDistinct(string s, string t) {
        int n=s.length(), m=t.length();
        vector<vector<int>> dp(n, vector<int>(m, -1));

        return dfs(n-1, m-1, s, t, dp);
    }
    int numDistinct2(string s, string t) {
        int n=s.length(), m=t.length();
        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
        
        for(int i=0;i<=n;i++) dp[i][0]=1;
        for(int j=1;j<=m;j++) dp[0][j]=0;

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]){
                    dp[i][j]=dp[i-1][j-1]+dp[i-1][j];
                }
                else dp[i][j]=dp[i-1][j];
            }
        }

        return dp[n][m];
    }
    int numDistinct3(string s, string t) {
        int n=s.length(), m=t.length();
        vector<int> prev(m+1, 0), curr(m+1, 0);
        
        prev[0]=curr[0]=1;

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]){
                    curr[j]=prev[j-1]+prev[j];
                }
                else curr[j]=prev[j];
            }
            prev=curr;
        }

        return prev[m];
    }
    int numDistinct4(string s, string t) {
        int n=s.length(), m=t.length();
        vector<int> prev(m+1, 0);
        
        prev[0]=1;

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]){
                    prev[j]=prev[j-1]+prev[j];
                }
                else prev[j]=prev[j];
            }
        }

        return prev[m];
    }
};

int main(){
    //string s = "rabbbit", t = "rabbit";
    string s="babgbag", t = "bag";
    
    Solution S;

    cout<<"Number of Distinct SubSequences: "<<S.numDistinct4(s, t)<<endl;
    
    return 0;
}