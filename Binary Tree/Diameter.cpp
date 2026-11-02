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

int ans = 0;

int Diameter(Node *root)
{
    if (root == NULL)
        return 0;
    int left = Diameter(root->left);
    int right = Diameter(root->right);
    ans = max(ans, left + right);
    return max(left, right) + 1;
}

int main()
{
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root = constructTree(preorder);

    cout << "Diameter of Tree : " << Diameter(root);

    return 0;
}