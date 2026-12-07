class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int len=0;
        for(int l=0,r=0;r<s.size();r++){
            if(mp.count(s[r])){
                l = max(mp[s[r]]+1,l);
            }
            len = max(len,r-l+1);
            mp[s[r]] = r;
        }
        return len;
    }
};