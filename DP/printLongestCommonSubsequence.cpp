#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
    string printLongestCommonSubsequence(string str1, string str2){
        int n=str1.length();
        int m=str2.length();
        vector<vector<int>> dp(n+1, vector<int> (m+1, 0));

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(str1[i-1]==str2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                }
                else{
                    dp[i][j]=max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }

        int len=dp[n][m];
        string ans(len, '$');

        int idx=len-1;
        int i=n, j=m;
        while(i>0 && j>0){
            if(str1[i-1]==str2[j-1]){
                ans[idx]=str1[i-1];
                idx--;
                i--;
                j--;
            }
            else if(dp[i-1][j]>dp[i][j-1]) i--;
            else j--;
        }

        return ans;
    }
};

int main(){
    string str1="abcde", str2="aced";

    Solution S;
    string ans=S.printLongestCommonSubsequence(str1, str2);
    if(ans.length()>0) cout<<"Longest Common Subsequence: "<<ans<<endl;
    else cout<<"No common Subsequence Found!"<<endl;
    
    return 0;
}