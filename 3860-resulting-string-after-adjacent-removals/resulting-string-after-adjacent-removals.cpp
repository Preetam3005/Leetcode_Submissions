class Solution {
public:
    string resultingString(string s) {
        string charStack ; 
        for(char ch : s) {
            if(!charStack.empty()) {
                int d = abs(charStack.back() - ch) ; 
                // d = 1 for consecutive elements
                // d == 25 for wrap around condition like za or az ; 
                if(d == 1 || d == 25) {
                    charStack.pop_back() ; 
                    continue ; 
                }
            }
            charStack.push_back(ch) ; 
        }
        return charStack ; 
    }
};