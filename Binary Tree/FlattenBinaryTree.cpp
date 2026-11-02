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
Node* nextRight=NULL;
void flatten(Node *root)
{
    if(root==NULL) return;

    flatten(root->left);
    flatten(root->right);

    root->left=NULL;
    root->right=nextRight;
    nextRight=root;
    return;
}
void inorder(Node *root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    vector<int> preorder = {1, 3, 5,-1,-1,3,-1,-1,2,-1,9, -1, -1};
    Node *root = constructTree(preorder);
    inorder(root);
    cout << endl;
    flatten(root);
    
    inorder(root);

    return 0;
}