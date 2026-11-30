#include <bits/stdc++.h>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 }; 
    void solve(TreeNode*& root, vector<int> preorder, vector<int> inorder) {
        if (preorder.empty() || inorder.empty()) {
            root = nullptr;
            return;
        }
        int rootVal = preorder[0];
        root = new TreeNode(rootVal);
        int rootIdx = 0;
        while (rootIdx < inorder.size() && inorder[rootIdx] != rootVal) {
            rootIdx++;
        }
        vector<int> leftInorder(inorder.begin(), inorder.begin() + rootIdx);
        vector<int> rightInorder(inorder.begin() + rootIdx + 1, inorder.end());

        vector<int> leftPreorder(preorder.begin() + 1, preorder.begin() + 1 + rootIdx);
        vector<int> rightPreorder(preorder.begin() + 1 + rootIdx, preorder.end());

        solve(root->left, leftPreorder, leftInorder);
        solve(root->right, rightPreorder, rightInorder);
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root = nullptr;
        solve(root, preorder, inorder);
        return root;
    }
int main(){
    vector<int> preorder = {3,9,20,15,7};
    vector<int> inorder = {9,3,15,20,7};
    TreeNode* root = buildTree(preorder,inorder);
    cout << root->val;
}