#include<iostream>
#include<vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode *right;
    TreeNode *left;
    TreeNode(int x){
        val=x;
        left=nullptr;
        right=nullptr;
    }
};

TreeNode * createTree(){
    int x;
    cin>>x;

    if(x==-1)return nullptr;
    TreeNode *root=new TreeNode(x);
    root->left=createTree();
    root->right=createTree();
    return root;
}

void Inorder(TreeNode *root,vector<int>&ans){
    if(root==nullptr)return ;
    Inorder(root->left,ans);
    ans.push_back(root->val);
    Inorder(root->right,ans);

}

vector<int>traversal(TreeNode *root){
    vector<int>ans;
    Inorder(root,ans);
    return ans;
}

int main(){
    cout<<"Enter tree nodes (-1 for null):";
    TreeNode *root =createTree();
    vector<int>ans=traversal(root);
    cout<<"Inorder Traversal:";
    for(int x:ans){
        cout<<x<<" ";
    }
    return 0;
    
}