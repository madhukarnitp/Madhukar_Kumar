#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node* next;
    Node(int x){
        val=x;
        left=right=next=NULL;
    }
};

void Inorder(Node* root){
    if(root==NULL) return;

    Inorder(root->left);
    while(root!=NULL){
        cout<<root->val<<" ";
        root=root->next;
    }
    cout<<endl;
    return;
}

Node* connect(Node* root){
    if(root==NULL || root->left==NULL || root->right==NULL) return root;

    queue<Node*> que;
    que.push(root);

    while(que.size()>0){
        int n=que.size();
        Node* prev=NULL;

        while(n--){
            Node* curr=que.front();
            que.pop();

            if(prev!=NULL) prev->next=curr;
            prev=curr;
            if(curr->left!=NULL) que.push(curr->left);
            if(curr->right!=NULL) que.push(curr->right);
        }
    }
    return root;
}

int main()
{
    Node* root=new Node(10);
    root->left=new Node(8);
    root->right=new Node(12);
    root->left->left=new Node(7);
    root->left->right=new Node(9);
    root->right->left=new Node(11);
    root->right->right=new Node(13);

    root=connect(root);

    Inorder(root);

    return 0;
}