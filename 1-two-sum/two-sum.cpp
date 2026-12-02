class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // this was a brute force approach
        // for(int i  = 0 ; i<nums.size() ; i++){
        //     for(int j = i+1 ; j<nums.size() ; j++){
        //         if(nums[i]+nums[j] == target){
        //             return {i,j} ;
        //         }
        //     }
        // }
        // return {-1,-1} ;

        // unordered_map<int , int> hmp ;
        // for(auto num : nums) {
        //     hmp[num] = target - num ;
        //     if(hmp[target - num] == num){

        //     }
        // }

        // two pointer approach  ;
        vector<pair<int, int>> num;
        for (int i = 0; i < nums.size(); i++) {
            num.push_back({nums[i] , i}) ; 
        }
        int p1 = 0 , p2 = num.size()-1 ;  
        sort(num.begin() , num.end()) ; 
        while(p1 < p2) {
            if(num[p1].first + num[p2].first == target ) return{num[p1].second , num[p2].second} ; 
            else if (num[p1].first + num[p2].first < target) p1++ ; 
            else if (num[p1].first + num[p2].first > target) p2-- ; 
        }
        return {-1 , -1} ; 
    }
};