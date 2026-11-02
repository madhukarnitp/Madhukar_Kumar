#include<bits/stdc++.h>
using namespace std;

//Dense Graph => Prism Algo
//Sparks Graph => Kruskals Algo

class Solution {
public:
    int manDist(vector<vector<int>>& points, int p1, int p2){
        return abs(points[p1][0]-points[p2][0]) + abs(points[p1][1]-points[p2][1]);
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        
        vector<bool> mstSet(n, false);
        int mstCost=0;

        pq.push({0, 0});

        while(pq.size()>0){
            auto p=pq.top();
            int wt = p.first;
            int node = p.second;

            pq.pop();

            if(mstSet[node]) continue;

            mstSet[node]=true;
            mstCost+=wt;

            for(int i=0;i<n;i++){
                if(!mstSet[i]){
                    int edgeWt=manDist(points, node, i);
                    pq.push({edgeWt, i});
                }
            }
        }
        
        return mstCost;
    }
};

class Solution2 {
 public:
  int minCostConnectPoints(vector<vector<int>>& points) {
    vector<int> dist(points.size(), INT_MAX);
    int ans = 0;

    for (int i = 0; i < points.size() - 1; i++) {
      for (int j = i + 1; j < points.size(); j++) {
        dist[j] = min(dist[j], abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]));
        if (dist[j] < dist[i + 1]) {
          swap(points[j], points[i + 1]);
          swap(dist[j], dist[i + 1]);
        }
      }
      ans += dist[i + 1];
    }
    return ans;
  }
};

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Creating an object of the Solution class
    Solution solver;

    // Sample coordinates: [[0,0],[2,2],[3,10],[5,2],[7,0]]
    vector<vector<int>> points = {
        {0, 0},
        {2, 2},
        {3, 10},
        {5, 2},
        {7, 0}
    };

    // Calling the function and storing the result
    int result = solver.minCostConnectPoints(points);

    // Output the computed MST Cost (Expected for this test case: 20)
    cout << "Minimum Cost to Connect All Points: " << result << "\n";

    return 0;
}