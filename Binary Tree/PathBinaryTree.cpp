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

void allPaths(Node* root, string path, vector<string> &ans){
    if(root->left==NULL && root->right==NULL){
        ans.push_back(path);
        return;
    }
;
    if(root->left) allPaths(root->left, path+"->"+to_string(root->left->data), ans);
    if(root->right) allPaths(root->right, path+"->"+to_string(root->right->data), ans);
}

vector<string> GetPath(Node *root){
    vector<string> ans;
    string path=to_string(root->data);
    allPaths(root, path , ans);
    return ans;
}


int main()
{
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root = constructTree(preorder);

    vector<string> paths=GetPath(root);

    cout<<"Paths in the Binary Tree are: \n";

    for(string path:paths){
        cout<<path<<endl;
    }

    return 0;
}