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


int Height(Node *root)
{
    if (root == NULL)
        return 0;
    int left = Height(root->left);
    int right = Height(root->right);
    return max(left, right)+1;
}

int Count(Node *root){
    if(root==NULL) return 0;

    int left=Count(root->left);
    int right=Count(root->right);
    return left+right+1;
}

int Sum(Node *root){
    if(root==NULL) return 0;

    int left=Sum(root->left);
    int right=Sum(root->right);
    return left+right+root->data;
}

int main()
{
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root = constructTree(preorder);

    cout<<"SIze of Tree : "<<Count(root)<<endl;
    cout<<"Sum of Tree : "<<Sum(root)<<endl;
    cout<<"Height of Tree : "<<Height(root)<<endl;

    return 0;
}