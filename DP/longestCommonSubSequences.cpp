#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int dfs(int idx1, int idx2, string str1, string str2, vector<vector<int>>& dp){
        if(idx1==0 || idx2==0) return 0;

        if(dp[idx1][idx2]!=-1) return dp[idx1][idx2];

        if(str1[idx1-1]==str2[idx2-1]){
            return dp[idx1][idx2]=1+dfs(idx1-1, idx2-1, str1, str2, dp);
        }

        return dp[idx1][idx2]=max(dfs(idx1-1, idx2, str1, str2, dp), dfs(idx1, idx2-1, str1, str2, dp));
    }
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.length();
        int m=text2.length();
        vector<vector<int>> dp(n+1, vector<int> (m+1, -1));

        return dfs(n, m, text1, text2, dp);
    }

    int longestCommonSubsequence2(string text1, string text2) {
        int n=text1.length();
        int m=text2.length();
        vector<vector<int>> dp(n+1, vector<int> (m+1, 0));

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(text1[i-1]==text2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                }
                else{
                    dp[i][j]=max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }

        return dp[n][m];
    }

    int longestCommonSubsequence3(string text1, string text2) {
        int n=text1.length();
        int m=text2.length();
        vector<int> prev(m+1, 0), curr(m+1, 0);

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(text1[i-1]==text2[j-1]){
                    curr[j]=1+prev[j-1];
                }
                else{
                    curr[j]=max(prev[j], curr[j-1]);
                }
            }
            prev=curr;
        }

        return prev[m];
    }
};

int main(){
    string str1="abc", str2="def";

    Solution S;
    cout<<"Length of Longest Common Subsequence: "<<S.longestCommonSubsequence(str1, str2)<<endl;
    cout<<"Length of Longest Common Subsequence: "<<S.longestCommonSubsequence2(str1, str2)<<endl;
    cout<<"Length of Longest Common Subsequence: "<<S.longestCommonSubsequence3(str1, str2)<<endl;
    
    return 0;
}