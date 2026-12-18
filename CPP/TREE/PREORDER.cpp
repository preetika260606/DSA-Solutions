
#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

// Create Binary Tree
TreeNode* createTree() {
    int x;
    cin >> x;

    if (x == -1) {
        return nullptr;
    }

    TreeNode* root = new TreeNode(x);

    root->left = createTree();
    root->right = createTree();

    return root;
}

// Preorder Traversal
void preorder(TreeNode* root, vector<int>& ans) {

    if (root == nullptr) {
        return;
    }

    // Root
    ans.push_back(root->val);

    // Left
    preorder(root->left, ans);

    // Right
    preorder(root->right, ans);
}

// Return Preorder Traversal
vector<int> preorderTraversal(TreeNode* root) {
    vector<int> ans;
    preorder(root, ans);
    return ans;
}

int main() {

    cout << "Enter tree nodes (-1 for NULL): ";

    TreeNode* root = createTree();

    vector<int> ans = preorderTraversal(root);

    cout << "Preorder Traversal: ";

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
