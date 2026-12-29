// Problem: Range Sum of BST
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/range-sum-of-bst/
// Solved on: 2026-12-29T03:54:43.059Z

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
    int rangeSumBST(TreeNode* root,int low,int high) {
        int sum=0;
        if(root==nullptr) return sum;
        if(root->val>low)
            sum+=rangeSumBST(root->left,low,high);
        if(root->val>=low && root->val<=high)
            sum+=root->val;
        if(root->val<high)
            sum+=rangeSumBST(root->right,low,high);
        return sum;
    }
};