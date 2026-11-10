#include<bits/stdc++.h>
using namespace std;

class Solution{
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
public:
    int minOperations(string str1, string str2) { 
	    int lenCommon=longestCommonSubsequence(str1, str2);

        return str1.length()+str2.length()-2*lenCommon;
	} 
};

int main(){
    string str1="kitten", str2="sitting";
    Solution S;

    cout<<"Minimum operation to Convert String: "<<S.minOperations(str1, str2)<<endl;
    
    return 0;
}