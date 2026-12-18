#include<iostream>
#include<vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *right;
    TreeNode *left;
    TreeNode(int x){
        val=x;
        left=nullptr;
        right=nullptr;
    }

};
TreeNode *createTree(){
    int x;
    cin>>x;

    if(x==-1) return nullptr;

    TreeNode *root=new TreeNode(x);
    root->left=createTree();
    root->right=createTree();
    return root;

}

void Postorder(TreeNode *root,vector<int>& ans){

    if(root==nullptr) return ;
    Postorder(root->left,ans);
    Postorder(root->right,ans);
    ans.push_back(root->val);
}
 vector<int>Traversal(TreeNode *root){
    vector<int>ans;
    Postorder(root,ans);
    return ans;

 }
int main() {

    cout << "Enter tree nodes (-1 for NULL): ";

    TreeNode* root = createTree();

    vector<int> ans = Traversal(root);

    cout << "Postorder Traversal: ";

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
