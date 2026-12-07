class Solution {
public:
    bool isPalindrome(string s) {
        string afterFiltering ;
        for(auto ch : s) if(isalnum(ch)) afterFiltering+=tolower(ch) ;
        int left = 0 ; 
        int right = afterFiltering.length()-1 ; 
        while(left < right) {
            if(afterFiltering[left] != afterFiltering[right]) return false ;
            left++ ; 
            right-- ;  
        }
        return true;
    }

};