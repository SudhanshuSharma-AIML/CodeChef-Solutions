// Problem: Maximum Product of Two Elements in an Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/
// Solved on: 2026-12-10T09:56:33.951Z

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int n:nums){
            pq.push(n);
            if(pq.size()>2){
                pq.pop();
            }
        }
        int a,b;
        a=pq.top();
        pq.pop();
        b=pq.top();
        return(a-1)*(b-1);

    }
};