/*
 * @lc app=leetcode id=3842 lang=cpp
 *
 * [3842] Toggle Light Bulbs
 */

// @lc code=start
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> cnt(101,0);
        vector<int> ans;
        for(auto i:bulbs){
            cnt[i]++;
        }
        for(int i=0;i<cnt.size();i++){
            if(cnt[i]%2)
                ans.push_back(i);
        }
        return ans;
    }
};
// @lc code=end

