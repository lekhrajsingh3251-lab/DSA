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
    void solve(TreeNode* root,int key,vector<int>& tree){
        if(!root) return;
        solve(root->left,key,tree);
        if(root->val!=key)tree.push_back(root->val);
        solve(root->right,key,tree);
    }
    void work(TreeNode* root,int pos,vector<int>& tree,int& n){
        if(pos==n)return;
        root->right = new TreeNode(tree[pos]);
        work(root->right,pos+1,tree,n);
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        vector<int> tree;
        solve(root,key,tree);
        int n = tree.size();
        if(n==0) return nullptr;
        TreeNode* newroot = new TreeNode(tree[0]);
        work(newroot,1,tree,n);
        return newroot;
    }