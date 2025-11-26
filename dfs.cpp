#include <iostream>
#include <vector>
using namespace std;


struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = right = NULL;
    }
};

class Solution {
public:

    
    void dfs(TreeNode* root, vector<int>& result) {
        if (root == NULL) return;

        result.push_back(root->val); 
        dfs(root->left, result);     
        dfs(root->right, result);    
    }

    vector<int> depthFirstSearch(TreeNode* root) {
        vector<int> result;
        dfs(root, result);
        return result;
    }
};

int main() {


    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);

    Solution obj;
    vector<int> ans = obj.depthFirstSearch(root);

    cout << "DFS Traversal (Preorder): ";
    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
