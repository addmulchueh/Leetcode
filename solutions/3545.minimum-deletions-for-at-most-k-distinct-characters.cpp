/*
 * @lc app=leetcode id=3545 lang=cpp
 *
 * [3545] Minimum Deletions for At Most K Distinct Characters
 */

// @lc code=start
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0);
        for(auto i:s){
            cnt[i-'a']++;
        }
        sort(cnt.begin(),cnt.end(),greater<int>());
        int ans=0;
        for(int i=k;i<26;i++){
            ans+=cnt[i];
        }
        return ans;
        
    }
};
// @lc code=end

