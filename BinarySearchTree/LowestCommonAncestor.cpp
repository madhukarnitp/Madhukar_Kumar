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

Node* lowestCommonAncesstor(Node* root, Node* p, Node* q){
    if(root==NULL) return NULL;

    if(root->val > p->val && root->val > q->val) return lowestCommonAncesstor(root->left, p, q);
    else if(root->val < p->val && root->val < q->val) return lowestCommonAncesstor(root->right, p, q);

    return root;
}

int main()
{
    vector<int> arr ={5,8,3,4,9,7,6,2,10,32,54,87,19,16};
    vector<int> arr1={10};
    vector<int> arr2={8};

    Node* root=buildBST(arr);
    Node* p=buildBST(arr1);
    Node* q=buildBST(arr2);

    Node* ans=lowestCommonAncesstor(root, p, q);

    if(ans!=NULL) cout<<ans->val;
    else cout<<"Not Found!";

    return 0;
}