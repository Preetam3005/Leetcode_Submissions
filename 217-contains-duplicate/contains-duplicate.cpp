class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // brute force : O(n^2)

        //optimised sorting + two pointer --> O(nlogn)
        int n = nums.size() ; 
        if(n == 0 || n == 1) return false ; 
        sort(nums.begin() , nums.end()) ; 
        int pt1 = 0 , pt2 = 1 ;
        while(pt2 < n) {
            if(nums[pt1]==nums[pt2]) return true ; 
            pt1++ ; 
            pt2++ ; 
        }
        return false ; 
    }
};