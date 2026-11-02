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

Node* prevNode=NULL;

int minDiffInBST(Node* root){
    if(!root) return INT_MAX;

    int ans=INT_MAX;

    int leftMin=minDiffInBST(root->left);
    ans=min(ans, leftMin);

    if(prevNode!=NULL) ans=min(ans, root->val-prevNode->val);
    prevNode=root;

    int rightMin=minDiffInBST(root->right);
    ans=min(ans, rightMin);

    return ans;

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

    cout<<minDiffInBST(root)<<endl;
    
    Inorder(root);

    return 0;
}