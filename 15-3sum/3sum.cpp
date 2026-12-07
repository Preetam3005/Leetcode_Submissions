class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // brute approach
        int ptr1 , ptr2 ;  
        sort(nums.begin() , nums.end()) ;
        // vector<vector<int>> solution  ; 
        set<vector<int>> uniqueSolutions ; 
        for(int i = 0 ; i < nums.size()-2 ; i++){
            ptr1 = i + 1  ;
            ptr2 = nums.size() - 1 ; 
            int currentElement =  nums[i] ; 
            while(ptr1 < ptr2){
                if(nums[ptr1] + nums[ptr2] + (currentElement) == 0){
                    // solution.push_back({currentElement , nums[ptr1] , nums[ptr2]}) ; 
                    uniqueSolutions.insert({currentElement , nums[ptr1] , nums[ptr2]}) ; 
                    ptr1++  ; 
                    ptr2-- ; 
                } 
                else if(nums[ptr1] + nums[ptr2] + (currentElement) > 0) {
                    ptr2-- ; 
                }else{
                    ptr1++ ; 
                }
            }
        }
        vector<vector<int>> solution(uniqueSolutions.begin(), uniqueSolutions.end());
        return solution ; 
    }
};