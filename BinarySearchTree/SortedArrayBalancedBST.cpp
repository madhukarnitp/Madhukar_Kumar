#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int x){
        val=x;
        left=right=NULL;
    }
};

Node* insert(Node* root, int val){
    if(root==NULL) return new Node(val);

    if(val<root->val) root->left=insert(root->left, val);
    else root->right=insert(root->right, val);

    return root;
}

Node* buildBST(vector<int> &arr){
    Node* root=NULL;

    for(int val:arr) root=insert(root, val);
    return root;
}

void inorder(Node* root){
    if(root==NULL) return;
    inorder(root->left);
    cout<<root->val<<" ";
    inorder(root->right);
}

Node* helper(vector<int> & nums, int start, int end){
    if(start>end) return NULL;

    int mid=start+(end-start)/2;
    Node* root=new Node(nums[mid]);

    root->left=helper(nums, start, mid-1);
    root->right=helper(nums, mid+1, end);

    return root;
}

Node* sortedArrayBST(vector<int>& nums){
    return helper(nums, 0, nums.size()-1);
}

int main()
{
    vector<int> arr ={2,4,6,8,12,18,2,32,42,75,86,95};

    Node* root=sortedArrayBST(arr);

    inorder(root);
    cout<<endl;
    
    return 0;
}