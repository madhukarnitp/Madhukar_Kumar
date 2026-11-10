#include<bits/stdc++.h>
using namespace std;

class Solution{
public: 
    int longestCommonSubstr (string s, string t){
        int n=s.length(), m=t.length();
        int dp[n+1][m+1];
        int ans=0;

        for(int i=0;i<=n;i++) dp[i][0]=0;
        for(int j=0;j<=m;j++) dp[0][j]=0;

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                    ans=max(ans, dp[i][j]);
                }
                else dp[i][j]=0;
            }
        }
    
        return ans;
    }
    int longestCommonSubstr2 (string s, string t){
        int n=s.length(), m=t.length();
        vector<int> prev(m+1, 0), curr(m+1, 0);
        int ans=0;

        curr[0]=0;
        for(int j=0;j<=m;j++) prev[j]=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]){
                    curr[j]=1+prev[j-1];
                    ans=max(ans, curr[j]);
                }
                else curr[j]=0;
            }
            prev=curr;
        }
    
        return ans;
    }
};


int main(){
    string s="abcde", t="abfce";
    Solution S;

    cout<<"Length of Longest Common SubString: "<<S.longestCommonSubstr(s, t)<<endl;
    cout<<"Length of Longest Common SubString: "<<S.longestCommonSubstr2(s, t)<<endl;
    
    return 0;
}