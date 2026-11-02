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

void Inorder(Node* root, vector<int>& seq){
    if(root==NULL) return;

    Inorder(root->left, seq);
    seq.push_back(root->val);
    Inorder(root->right, seq);
    return;
}

Node* buildSortedBST(vector<int>& arr, int start, int end){
    if(start>end) return NULL;

    int mid=start+(end-start)/2;

    Node* root=new Node(arr[mid]);
    root->left=buildSortedBST(arr, start, mid-1);
    root->right=buildSortedBST(arr, mid+1, end);

    return root;
}

Node* mergeBST(Node* root1, Node* root2){
    vector<int> arr1, arr2;
    Inorder(root1, arr1);
    Inorder(root2, arr2);

    vector<int> temp;
    int i=0, j=0;
    while(i<arr1.size() && j<arr2.size()){
        if(arr1[i]<arr2[j]) temp.push_back(arr1[i++]);
        else temp.push_back(arr2[j++]);
    }
    while(i<arr1.size()) temp.push_back(arr1[i++]);
    while(j<arr2.size()) temp.push_back(arr2[j++]);

    return buildSortedBST(temp, 0, temp.size()-1);
}

int main()
{
    vector<int> arr1={8,2,1,10};
    vector<int> arr2={5,3,0};

    Node* root1=buildBST(arr1);
    Node* root2=buildBST(arr2);

    Node* root=mergeBST(root1, root2);

    vector<int> seq;
    Inorder(root, seq);

    for(int x:seq) cout<<x<<" ";
    cout<<endl;

    return 0;
}