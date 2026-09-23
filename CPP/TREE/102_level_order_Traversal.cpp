#include<iostream>
#include<vector>
#include<queue>

using namespace std;

struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
};

vector<vector<int>> LevelOrder(TreeNode *root){
    vector<vector<int>>result;

    if (root==nullptr) return result;

    queue<TreeNode*>q;
    q.push(root);

    while(!q.empty()){
        int n=q.size();
        vector<int>level;

        for(int i=0;i<n;i++){
            TreeNode *curr=q.front();
            q.pop();
            level.push_back(curr->val);

            if(curr->left!=nullptr){
                q.push(curr->left);
            }

            if(curr->right!=nullptr){
                q.push(curr->right);
            }
        }
        result.push_back(level);
    }
    return result;

}

int main(){
    // Create a simple binary tree for testing
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    vector<vector<int>> levels = LevelOrder(root);

    cout << "Level order traversal of the binary tree:" << endl;
    for (const auto& level : levels) {
        for (int val : level) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;

}
