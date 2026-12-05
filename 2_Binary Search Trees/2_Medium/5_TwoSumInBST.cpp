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
    void traverse(TreeNode* root,vector<int>& nodes){
        if(!root) return;
        nodes.push_back(root->val);
        traverse(root->right,nodes);
        traverse(root->left,nodes);
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> nodes;
        traverse(root,nodes);
        unordered_set<int> st;
        for(int x : nodes){
            if(st.find(k-x)!=st.end()) return true;
            st.insert(x);
        }
        return false;
    }