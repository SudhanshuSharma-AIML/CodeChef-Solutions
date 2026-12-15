// Problem: Sort Characters By Frequency
// Platform: leetcode
// Rating/Difficulty: Unrated
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/sort-characters-by-frequency/
// Solved on: 2026-12-15T03:45:20.439Z

class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        priority_queue<pair<int,char>>pq;
        for(auto m:mp){
            pq.push({m.second,m.first});
        }
        string ans="";
        while(!pq.empty()){
            pair<int,char>p=pq.top();
            pq.pop();
            ans+=string(p.first,p.second);
        }
        return ans;
    }
};
