class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1 = 0 ; 
        long long m2 = 0 ; 
        for(auto num : nums){
            long long  x = abs(num) ; 
            if(x > m1) {
                m2 = m1 ; 
                m1 = x ;
            }else if (x > m2){
                m2 = x ; 
            }
        } 
        return m1 * m2 * 100000LL ; 
    }
};