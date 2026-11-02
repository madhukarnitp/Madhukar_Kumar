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

void MorrisInorder(Node *root)
{
    Node* curr=root;
    while(curr!=NULL){
        if(curr->left==NULL){
            cout<<curr->data<<" ";
            curr=curr->right;
        }
        else{
            Node* prev=curr->left;
            while(prev->right!=NULL && prev->right!=curr) prev=prev->right;

            if(prev->right==NULL){
                prev->right=curr;
                curr=curr->left;
            }
            else{
                prev->right=NULL;
                cout<<curr->data<<" ";
                curr=curr->right;
            }
        }
    }
    return;
}

int main()
{
    vector<int> preorder = {1, 3, 5,-1,-1,3,-1,-1,2,-1,9, -1, -1};
    Node *root = constructTree(preorder);

    cout<<"Morris Inorder Traversal: ";
    MorrisInorder(root);

    return 0;
}