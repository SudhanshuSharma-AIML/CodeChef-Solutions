// Problem: Check Completeness of a Binary Tree
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/check-completeness-of-a-binary-tree/
// Solved on: 2026-12-29T04:29:49.607Z

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isCompleteTree(TreeNode* root) {
        if(root==nullptr) return true;
        queue<TreeNode*> q;
        q.push(root);
        bool gap=false;
        while(!q.empty()){
            TreeNode* temp=q.front();
            q.pop();
            if(temp->left!=nullptr){
                if(gap) return false;
                q.push(temp->left);
            }
            else gap=true;

            if(temp->right!=nullptr){
                if(gap) return false;
                q.push(temp->right);
            }
            else gap=true;
        }
        return true;
    }
};