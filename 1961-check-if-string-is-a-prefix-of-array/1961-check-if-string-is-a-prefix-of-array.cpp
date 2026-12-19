class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t = "";
        for(auto ch :words){
            t = t+ch;
            if(t==s) return 1;
        }
        return 0;
    }
};