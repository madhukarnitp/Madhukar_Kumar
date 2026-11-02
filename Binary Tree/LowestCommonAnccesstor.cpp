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
Node *constructTree(vector<int> preorder)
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

Node* lowestCommonAncestor(Node* root, Node* p, Node* q){
    if(root==NULL) return NULL;

    if(root==p || root==q) return root;

    Node* leftLCA = lowestCommonAncestor(root->left, p, q);
    Node* rightLCA = lowestCommonAncestor(root->right, p, q);

    if(leftLCA && rightLCA) return root;
    if(leftLCA) return leftLCA; 
    return rightLCA;

}

int main()
{
    Node *root = constructTree({1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1});
    Node *p = root->right->left;
    Node *q = root->right->right;

    cout << "Preorder Traversal of LCA Result:\n";
    Node* ans = lowestCommonAncestor(root, p, q);
    preOrder(ans);
    cout << endl;

    return 0;
}