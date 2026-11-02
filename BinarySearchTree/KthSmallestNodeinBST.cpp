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

Node* insert(Node* root, int val){
    if(root==NULL) return new Node(val);

    if(val<root->val) root->left=insert(root->left, val);
    else root->right=insert(root->right, val);

    return root;
}

Node* buildBST(vector<int> &arr){
    Node* root=NULL;

    for(int val:arr) root=insert(root, val);
    return root;
}

int idx=0;

int kthSmallestNode(Node* root, int k){
    if(!root) return -1;

    if(root->left!=NULL){
        int leftAns=kthSmallestNode(root->left, k);
        if(leftAns!=-1) return leftAns;
    }

    if(idx+1==k) return root->val;
    idx++;

    if(root->right!=NULL){
        int rightAns=kthSmallestNode(root->right, k);
        if(rightAns!=-1) return rightAns;
    }

    return -1;
}

void Inorder(Node* root){
    if(root==NULL) return;

    Inorder(root->left);
    cout<<root->val<<" ";
    Inorder(root->right);
    return;
}

int main()
{
    vector<int> arr ={1,2,3,4,5,6,7,8,9,2,2,3,4,5,6};

    Node* root=buildBST(arr);

    cout<<kthSmallestNode(root,6)<<endl;
    
    Inorder(root);

    return 0;
}