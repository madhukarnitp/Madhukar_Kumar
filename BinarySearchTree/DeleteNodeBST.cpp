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

Node* getInorderSuccessor(Node* root){
    while(root!=NULL && root->left!=NULL){
        root=root->left;
    }
    return root;
}

Node* deleteNode(Node* root, int key){
    if(root==NULL) return NULL;
    
    if(key<root->val){
        root->left=deleteNode(root->left, key);     // 0 Childs
    }
    else if(key>root->val){
        root->right=deleteNode(root->right, key);   // 0 Childs
    }
    else{
        if(root->left==NULL){                       // 1 Child
            Node* temp=root->right;
            delete root;
            return  temp;
        }
        else if(root->right==NULL){                 // 1 Child
            Node* temp=root->left;
            delete root;
            return temp;
        }
        else{
            Node* IS = getInorderSuccessor(root->right);       // 2 Childs
            root->val=IS->val;
            root->right=deleteNode(root->right, IS->val);
        }
    }
    return root;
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
    vector<int> arr ={6,8,2,26,4,8,6,12,10,854,2};

    Node* root=buildBST(arr);

    Inorder(root);

    root=deleteNode(root, 26);

    cout<<endl;
    Inorder(root);

    return 0;
}