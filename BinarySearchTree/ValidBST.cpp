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

bool helper(Node* root, Node* min, Node* max){
    if(!root) return true;

    if(min!=NULL && root->val<=min->val) return false;
    if(max!=NULL && root->val>=max->val) return false;

    bool isLeft=helper(root->left, min, root);
    bool isRight=helper(root->right, root, max);

    return isLeft && isRight;
}

bool isValidBST(Node* root){
    return helper(root, NULL, NULL);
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

    cout<<(isValidBST(root)?"YES":"NO")<<endl;
    
    Inorder(root);

    return 0;
}