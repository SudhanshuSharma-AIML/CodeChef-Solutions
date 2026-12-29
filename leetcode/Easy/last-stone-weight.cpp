// Problem: Last Stone Weight
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/last-stone-weight/
// Solved on: 2026-12-29T05:00:21.226Z

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int x:stones)
            pq.push(x);
        while(pq.size()>1){
            int x=pq.top();
            pq.pop();
            int y=pq.top();
            pq.pop();
            if(x!=y)
                pq.push(x-y);
        }
        if(pq.empty()) return 0;
        return pq.top();
    }
}; 