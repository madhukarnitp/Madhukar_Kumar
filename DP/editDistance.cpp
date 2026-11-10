#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int func(int i, int j, string& s, string& t, vector<vector<int>>& dp){
        if(i==0) return j;
        if(j==0) return i;

        if(dp[i][j]!=-1) return dp[i][j];

        if(s[i-1]==t[j-1]){
            return dp[i][j]=func(i-1, j-1, s, t, dp);
        }
        return dp[i][j]=1+min({func(i, j-1, s, t, dp), func(i-1, j, s, t, dp), func(i-1, j-1, s, t, dp)});
    }
public:
    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        return func(n, m, word1, word2, dp);
    }

    int minDistance2(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

        for(int i=1;i<=n;i++) dp[i][0]=i;
        for(int j=1;j<=m;j++) dp[0][j]=j;
        
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(word1[i-1]==word2[j-1]){
                    dp[i][j]=dp[i-1][j-1];
                }
                else dp[i][j]=1+min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]});
            }
        }
        return dp[n][m];
    }
    int minDistance3(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<int> prev(m+1, 0);
        vector<int> curr(m+1, 0);

        for(int j=1;j<=m;j++) prev[j]=j;
        
        for(int i=1;i<=n;i++){
            curr[0]=i;
            for(int j=1;j<=m;j++){
                if(word1[i-1]==word2[j-1]){
                    curr[j]=prev[j-1];
                }
                else curr[j]=1+min({prev[j], curr[j-1], prev[j-1]});
            }
            prev=curr;
        }
        return prev[m];
    }
};

int main(){

    string word1 = "intention", word2 = "execution";
    //string word1 = "intention", word2 = "execution";

    Solution S;
    cout<<"Minimum no of Operations to Conver "<<word1<<" to "<<word2<<" : "<<S.minDistance(word1, word2)<<endl;
    cout<<"Minimum no of Operations to Conver "<<word1<<" to "<<word2<<" : "<<S.minDistance2(word1, word2)<<endl;
    cout<<"Minimum no of Operations to Conver "<<word1<<" to "<<word2<<" : "<<S.minDistance3(word1, word2)<<endl;
    
    return 0;
}