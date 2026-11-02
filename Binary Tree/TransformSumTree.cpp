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

void preOrder(Node *root)
{
    if (root == NULL)
        return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

int sumTree(Node* root){
    if(root==NULL) return 0;

    int leftSum=sumTree(root->left);
    int rightSum=sumTree(root->right);

    root->data+=leftSum+rightSum;

    return root->data;
}

int main()
{
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root = constructTree(preorder);

    preOrder(root);
    cout<<endl;
    root->data=sumTree(root);
    preOrder(root);

    return 0;
}