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

bool search(Node* root, int key){
    if(root==NULL) return false;
    if(root->val==key) return true;

    if(root->val>key) return search(root->left, key);
    else return search(root->right, key);
}

int main()
{
    vector<int> arr ={6,8,2,26,4,8,6,12,10,854,2};

    Node* root=buildBST(arr);

    cout<<(search(root, 24)?"YES":"NO")<<endl;
    
    return 0;
}