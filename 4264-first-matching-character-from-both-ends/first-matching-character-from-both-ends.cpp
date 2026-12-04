class Solution {
public:
    int firstMatchingIndex(string s) {
        int pt1 = 0 , pt2 = s.length()-1 ; 
        while(pt1<=pt2) {
            if(s[pt1] == s[pt2]) return pt1 ; 
            pt1++ ; 
            pt2-- ; 
        }
        return -1 ; 
    }
};