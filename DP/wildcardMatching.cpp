#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool func(int i, int j, string& pattern, string& word, vector<vector<int>>& dp){
        if(i==0 && j==0) return true;
        if(i==0 && j>0) return false;
        if(j==0 && i>0){
            for(int k=1;k<=i;k++)
                if(pattern[k-1]!='*') return false;
            return true;
        }
        if(dp[i][j]!=-1) return dp[i][j];

        if(pattern[i-1]==word[j-1] || pattern[i-1]=='?')
            return dp[i][j]=func(i-1, j-1, pattern, word, dp);
        if(pattern[i-1]=='*')
            return dp[i][j]=func(i-1, j, pattern, word, dp) | func(i, j-1, pattern, word, dp);
        return dp[i][j]=false;
    }
public:
    bool isMatch(string pattern, string word) {
        int n=pattern.length(), m=word.length();
        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        return func(n, m, pattern, word, dp);
    }
    bool isMatch2(string pattern, string word) {
        int n=pattern.length(), m=word.length();
        vector<vector<bool>> dp(n+1, vector<bool>(m+1, false));

        dp[0][0]=true;
        for(int j=1;j<=m;j++) dp[0][j]=false;
        for(int i=1;i<=n;i++){
            bool flag=true;
            for(int k=1;k<=i;k++){
                if(pattern[k-1]!='*'){
                    flag=false;
                    break;
                }
            }
            dp[i][0]=flag;
        }

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(pattern[i-1]==word[j-1] || pattern[i-1]=='?')
                    dp[i][j]=dp[i-1][j-1];
                else if(pattern[i-1]=='*')
                    dp[i][j]=dp[i-1][j] | dp[i][j-1];
                else dp[i][j]=false;
            }
        }
        return dp[n][m];
    }
    bool isMatch3(string pattern, string word) {
        int n=pattern.length(), m=word.length();
        vector<bool> prev(m+1, false), curr(m+1, false);

        prev[0]=true;
        for(int j=1;j<=m;j++) prev[j]=false;

        for(int i=1;i<=n;i++){
            bool flag=true;
            for(int k=1;k<=i;k++){
                if(pattern[k-1]!='*'){
                    flag=false;
                    break;
                }
            }
            curr[0]=flag;
            for(int j=1;j<=m;j++){
                if(pattern[i-1]==word[j-1] || pattern[i-1]=='?')
                    curr[j]=prev[j-1];
                else if(pattern[i-1]=='*')
                    curr[j]=prev[j] | curr[j-1];
                else curr[j]=false;
            }
            prev=curr;
        }
        return prev[m];
    }
};

int main(){
    //string s = "aa", p = "*";
    string s = "cb", p = "?a";
    //string s = "aa", p = "a";

    Solution S;
    if(S.isMatch(p, s)) cout<<"Matching Found!"<<endl;
    else cout<<"Matching Not Found!"<<endl;
    if(S.isMatch2(p, s)) cout<<"Matching Found!"<<endl;
    else cout<<"Matching Not Found!"<<endl;
    if(S.isMatch3(p, s)) cout<<"Matching Found!"<<endl;
    else cout<<"Matching Not Found!"<<endl;
    
    return 0;
}