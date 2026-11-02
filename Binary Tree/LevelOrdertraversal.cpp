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


void levelOrderTraversal(Node *root){
    if(!root) return;

    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int levelSize=q.size();

        for(int i=0;i<levelSize;i++){
            Node* curr = q.front();
            q.pop();

            cout<<curr->data<<" ";
            if(curr->left!=NULL) q.push(curr->left);
            if(curr->right!=NULL) q.push(curr->right);
        }
        cout<<endl;
    }
    cout<<endl;
}

int main()
{
    vector<int> preorder = {1, 5, -1, -1, 4, 5, -1, -1, 5, -1, -1};
    Node *root = constructTree(preorder);

    cout << "Level Order Traversal:\n";
    levelOrderTraversal(root);

    return 0;
}