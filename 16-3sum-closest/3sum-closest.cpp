class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin() , nums.end()) ; 
        int ans = nums[0]+nums[1]+nums[2] ; 
        for(int i = 0 ; i<nums.size() ; i++) {
            int p1 = i+1 , p2 = nums.size()-1 ; 
            while(p1 < p2) {
                int sum = nums[i] + nums[p1] + nums[p2] ;
                if( abs(target - sum) < abs(target - ans)) {
                    ans = sum ; 
                }
                if(sum > target) p2-- ; 
                else if (sum < target) p1++ ; 
                else return target ; 
            }
        }
        return ans ; 
    }
};