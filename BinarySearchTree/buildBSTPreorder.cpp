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

Node* helper(vector<int>& preorder, int& idx, int bound){
    if(idx>=preorder.size() || preorder[idx]>bound) return NULL;

    Node* root=new Node(preorder[idx++]);
    root->left=helper(preorder, idx, root->val);
    root->right=helper(preorder, idx, bound);

    return root;
}

Node* buildBST(vector<int>& preorder){
    int idx=0;
    return helper(preorder, idx, INT_MAX);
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
    vector<int> preorder ={5,8,3,4,9,7,6,2,10,32,54,87,19,16};
    
    Node* root=buildBST(preorder);

    Inorder(root);

    return 0;
}