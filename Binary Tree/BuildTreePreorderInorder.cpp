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


void preOrder(Node *root)
{
    if (root == NULL)
        return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void InOrder(Node *root)
{
    if (root == NULL)
        return;
    InOrder(root->left);
    cout << root->data << " ";
    InOrder(root->right);
}

int search(vector<int> &inorder, int start, int end, int curr){
    for(int i=start;i<=end;i++){
        if(inorder[i]==curr) return i;
    }
    return -1;
}

Node* helper(vector<int> &preorder, vector<int> &inorder, int &preIdx, int start, int end){
    if(start>end) return NULL;

    Node* root = new Node(preorder[preIdx]);

    int inIdx=search(inorder, start, end, preorder[preIdx]);
    preIdx++;
    
    root->left = helper(preorder, inorder, preIdx, start, inIdx-1);
    root->right = helper(preorder, inorder, preIdx, inIdx+1, end);

    return root;
}

Node* buildTree(vector<int> &preorder, vector<int> &inorder){
    int preIdx=0;
    return helper(preorder,inorder,preIdx,0,inorder.size()-1);
}

int main()
{
    vector<int> preorder = {3,9,20,15,7};
    vector<int> inorder = {9,3,15,20,7};

    Node * root = buildTree(preorder, inorder);
    preOrder(root);
    cout << endl;
    InOrder(root);
    cout << endl;
    return 0;
}