#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void helperDFS(vector<vector<int>>& image, int i, int j, int newColor, int orgColor){
        if(i<0 || j<0 || i>=image.size() || j>=image[0].size() || image[i][j]!=orgColor || image[i][j]==newColor) return;
        
        image[i][j]=newColor;
        helperDFS(image, i-1, j, newColor, orgColor);   //Top
        helperDFS(image, i, j-1, newColor, orgColor);   //Left
        helperDFS(image, i+1, j, newColor, orgColor);   //Bottom
        helperDFS(image, i, j+1, newColor, orgColor);   //Right

        return;
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        helperDFS(image, sr, sc, color, image[sr][sc]);

        return image;
    }
};

int main(){
    Solution sol;

    vector<vector<int>> nums={{1, 1, 1}, {1, 1, 0}, {1, 0, 1}};
    int sr=1, sc=1;
    int color=2;

    vector<vector<int>> ans= sol.floodFill(nums, sr, sc, color);

    cout<<"New Matrix: "<<endl;
    for(vector<int> res:ans){
        for(int x:res) cout<<x<<" ";
        cout<<endl;
    }
    cout<<endl;
    return 0;
}