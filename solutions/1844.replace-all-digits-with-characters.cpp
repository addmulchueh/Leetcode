/*
 * @lc app=leetcode id=1844 lang=cpp
 *
 * [1844] Replace All Digits with Characters
 */

// @lc code=start
class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.length();i++){
            if(i%2==1){
                s[i]=s[i-1]+s[i]-'0');
            }
        }
        return s;
    }
};
// @lc code=end

