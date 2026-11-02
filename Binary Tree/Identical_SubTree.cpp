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
Node *constructTree(vector<int> &preorder, int& idx)
{
    idx++;
    if (idx >= preorder.size() || preorder[idx] == -1)
        return NULL;
    Node *root = new Node(preorder[idx]);
    root->left = constructTree(preorder, idx);
    root->right = constructTree(preorder, idx);
    return root;
}


bool isIdentical(Node *root1, Node *root2){
    if(root1==NULL || root2==NULL) return root1==root2;
    
    bool leftSame = isIdentical(root1->left,root2->left);
    bool rightSame = isIdentical(root1->right,root2->right);
    
    return (root1->data==root2->data) && leftSame && rightSame;
}

bool isSubtree(Node *root, Node *subroot){
    if(root==NULL) return false;
    if(subroot==NULL) return true;

    if(root->data==subroot->data && isIdentical(root, subroot)) return true;

    return (isSubtree(root->left, subroot) || isSubtree(root->right, subroot));

}

int main()
{
    int idx1 = -1, idx2 = -1, idx3 = -1; 
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root1 = constructTree(preorder, idx1);
    vector<int> preorder2 = {4, 5, -1, -1, 5, -1, -1};
    Node *root2 = constructTree(preorder2, idx2);
    Node *subroot = constructTree(preorder2, idx3);

    cout<<"Identical: "<< (isIdentical(root1,root2) ? "True" : "False") <<endl;
    cout<<"SubTree Found: " <<(isSubtree(root1,subroot) ? "True" : "False") <<endl;

    return 0;
}