class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size() ; 
        double majority_size = floor(n/3) ; 
        vector<int> res ; 
        unordered_map<int , int> mp ; 
        for(auto num : nums) {
            mp[num]++ ; 
        }
        for(auto const [key , value] : mp){
            if(value > majority_size) res.push_back(key) ; 
        }
        return res ; 
    }
};