#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice=prices[0];
        int profit=0;

        for(int i=1;i<prices.size();i++){
            minPrice=min(minPrice, prices[i]);
            profit=max(profit, prices[i]-minPrice);
        }

        return profit;
    }
};

int main(){
    vector<int> prices = {7,1,5,3,6,4};
    Solution S;
    cout<<"Maximum Profit: "<<S.maxProfit(prices)<<endl;
    
    return 0;
}