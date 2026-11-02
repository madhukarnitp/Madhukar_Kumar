#include<bits/stdc++.h>
using namespace std;

class TreeNode{
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x){
        val=x;
        left=right=NULL;
    }
};

class BSTIterator {
public:
    stack<TreeNode*> st;
    void storeLeft(TreeNode* root){
        while(root!=NULL){
            st.push(root);
            root=root->left;
        }
    }

    BSTIterator(TreeNode* root) {
        storeLeft(root);
    }
    
    int next() {
        TreeNode* ans=st.top();
        st.pop();

        storeLeft(ans->right);
        return ans->val;
    }
    
    bool hasNext() {
        return st.size()>0;
    }
};

int main()
{
    TreeNode* root=new TreeNode(10);
    root->left=new TreeNode(8);
    root->right=new TreeNode(12);
    root->left->left=new TreeNode(7);
    root->left->right=new TreeNode(9);
    root->right->left=new TreeNode(11);
    root->right->right=new TreeNode(13);

    BSTIterator* it = new BSTIterator(root);

    cout<<"Inorder Traversal of BST is: ";
    while(it->hasNext()){
        cout<<it->next()<<" ";
    }
    
    return 0;
}