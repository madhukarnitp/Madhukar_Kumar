#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int longestCommonSubsequence(string text1, string text2) {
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
    int longestPalindromeSubseq(string s) {
        string t(s.rbegin(), s.rend());

        return longestCommonSubsequence(s, t);
    }
public:
    int minInsertions(string s) {
        return s.length()-longestPalindromeSubseq(s);
    }
};

int main(){
    string s="leetcode";
    Solution S;

    cout<<"Minimum Insertion to Make Palindrome: "<<S.minInsertions(s)<<endl;
    
    return 0;
}