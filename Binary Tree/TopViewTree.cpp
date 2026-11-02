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

void topView(Node *root){
    queue<pair<Node*, int>> q;
    map<int, int> mp;
    q.push({root, 0});

    while(!q.empty()){
        int len=q.size();

        for(int i=0;i<len;i++){
            Node* curr = q.front().first;
            int currHD = q.front().second;  
            q.pop();

            if(mp.find(currHD)==mp.end()) mp[currHD]=curr->data;

            if(curr->left!=NULL) q.push({curr->left, currHD-1});
            if(curr->right!=NULL) q.push({curr->right, currHD+1});
        }
    }

    for(auto& [idx, val]:mp){
        cout<<val<<" ";
    }
    cout<<endl;
}

void bottomView(Node *root){
    queue<pair<Node*, int>> q;
    map<int, int> mp;
    q.push({root, 0});
    
    while(!q.empty()){
        int len=q.size();

        for(int i=0;i<len;i++){
            Node* curr = q.front().first;
            int currHD = q.front().second;  
            q.pop();

            mp[currHD]=curr->data;

            if(curr->left!=NULL) q.push({curr->left, currHD-1});
            if(curr->right!=NULL) q.push({curr->right, currHD+1});
        }
    }

    for(auto& [idx, val]:mp){
        cout<<val<<" ";
    }
    cout<<endl;
}

int main()
{
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root = constructTree(preorder);

   cout<<"Top View: ";
   topView(root);

   cout<<"Bottom View: ";
   bottomView(root);

    return 0;
}