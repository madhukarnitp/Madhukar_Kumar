#include<bits/stdc++.h>
using namespace std;

int solve(int days, int last, vector<vector<int>>& points, vector<vector<int>>& dp){
    if(days<0) return 0;            //Memorization : TC=O(N) and SC=O(4N)+O(N)=>O(N)
    
    if(dp[days][last]!=-1) return dp[days][last];

    int maxi=0;
    for(int task=0;task<3;task++){
        if(task!=last){
            int point=points[days][task]+solve(days-1, task, points, dp);
            maxi=max(maxi, point);
        }
    }
    return dp[days][last]=maxi;
}
int ninjaTraining1(vector<vector<int>> &points){
    int n = points.size();
    vector<vector<int>> dp(n, vector<int>(4, -1));

    return solve(n - 1, 3, points, dp);
}
int ninjaTraining(vector<vector<int>> &points){     //Tabulation (Bottom Up) methods
    int n = points.size();
    vector<vector<int>> dp(n, vector<int>(4, -1));      //TC=O(N*4*3)   //SC=O(N*4)

    dp[0][0]=max(points[0][1], points[0][2]);
    dp[0][1]=max(points[0][0], points[0][2]);
    dp[0][2]=max(points[0][0], points[0][1]);
    dp[0][3]=max({points[0][0], points[0][1], points[0][2]});

    for(int days=1;days<n;days++){
        for(int last=0;last<4;last++){
            dp[days][last]=0;

            for(int task=0;task<3;task++){
                if(task!=last){
                    int point=points[days][task]+dp[days-1][task];
                    dp[days][last]=max(dp[days][last], point);
                }
            }
        }
    }
    return dp[n-1][3];
}

int ninjaTraining3(vector<vector<int>> &points){     //Tabulation (Bottom Up) methods
    int n = points.size();
    vector<int> prev(4, 0);    //TC=O(N*4*3)   //SC=O(N*4)

    prev[0]=max(points[0][1], points[0][2]);
    prev[1]=max(points[0][0], points[0][2]);
    prev[2]=max(points[0][0], points[0][1]);
    prev[3]=max({points[0][0], points[0][1], points[0][2]});

    for(int days=1;days<n;days++){
        vector<int> temp(4, 0);
        for(int last=0;last<4;last++){
            temp[last]=0;

            for(int task=0;task<3;task++){
                if(task!=last){
                    temp[last]=max(temp[last], points[days][task]+prev[task]);
                }
            }
        }
        prev=temp;
    }
    return prev[3];
}

int main(){
    vector<vector<int>> matrix={{10, 40, 70}, {20, 50, 80}, {30, 60, 90}};
    cout<<"Ninja's Training Score maximum: "<<ninjaTraining1(matrix)<<endl;
    cout<<"Ninja's Training Score maximum: "<<ninjaTraining(matrix)<<endl;
    cout<<"Ninja's Training Score maximum: "<<ninjaTraining3(matrix);

    return 0;
}