#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int x){
        val=x;
        left=right=NULL;
    }
};

class Info{
public:
    int size, max, min;
    Info(int sz,int mn,int mx){
        size=sz;
        min=mn;
        max=mx;
    }
};

Info helper(Node* root,int &ans){
    if(!root) return Info(0,INT_MAX,INT_MIN);
    Info left=helper(root->left,ans);
    Info right=helper(root->right,ans);

    if(left.max<root->val && right.min>root->val){
        int sz=left.size+right.size+1;
        ans=max(ans,sz);
        return Info(sz,min(left.min,root->val),max(right.max,root->val));
    }
    return Info(0,INT_MIN,INT_MAX);
}

int largestBST(Node* root){
    int ans=0;
    helper(root,ans);
    return ans;
}

int main()
{
    Node* root=new Node(10);
    root->left=new Node(5);
    root->right=new Node(15);
    root->left->left=new Node(1);
    root->left->right=new Node(8);
    root->right->left=new Node(7);

    cout<<"Size of largest BST is: "<<largestBST(root)<<endl;

    return 0;
}