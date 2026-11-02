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

void kthLevelView(Node *root, int k){
    if(!root || k==0) return;
    
    if(k==1) cout<<root->data<<" ";

    kthLevelView(root->left, k-1);
    kthLevelView(root->right, k-1);
}

int main()
{
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root = constructTree(preorder);

   cout<<"Kth Lavel View: ";
   kthLevelView(root, 3);

    return 0;
}