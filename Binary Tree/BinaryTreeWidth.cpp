#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *right;
    Node *left;

    Node(int val)
    {
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;
Node *constructTree(vector<int> &preorder)
{
    idx++;
    if (preorder[idx] == -1)
        return NULL;
    Node *root = new Node(preorder[idx]);
    root->left = constructTree(preorder);
    root->right = constructTree(preorder);
    return root;
}

int TreeWidth(Node *root)
{
    int max_width=0;
    queue<pair<Node*, int>> q;
    q.push({root, 0});

    while(q.size()>0){
        int currLevelSize=q.size();
        int stIdx=q.front().second;
        int endIdx=q.back().second;

        max_width=max(max_width, endIdx-stIdx+1);

        for(int i=0;i<currLevelSize;i++){
            auto curr=q.front();
            q.pop();
            
            if(curr.first->left!=NULL) q.push({curr.first->left, curr.second*2+1});
            if(curr.first->right!=NULL) q.push({curr.first->right, curr.second*2+2});
        }
    }
    return max_width;
}

int main()
{
    vector<int> preorder = {1, 3, 5,-1,-1,3,-1,-1,2,-1,9, -1, -1};
    Node *root = constructTree(preorder);

    cout << "Width of Tree : " << TreeWidth(root);

    return 0;
}