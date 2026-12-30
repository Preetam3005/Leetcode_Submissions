class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> distinct ; 
        unordered_map<string , int> hashmap; 
        for(auto str : arr){
            hashmap[str]++ ; 
        }
        for(auto str : arr){
            if(hashmap[str]==1) distinct.push_back(str) ; 
        }
        if(distinct.size() < k) return "" ; 
        else return distinct[k-1] ; 
    }
};