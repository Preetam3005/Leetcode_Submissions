class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res = "" ; 
        for (auto word : words){
            res+=word ; 
            if(res == s) return true ; 
        }
        return false ; 
    }
};