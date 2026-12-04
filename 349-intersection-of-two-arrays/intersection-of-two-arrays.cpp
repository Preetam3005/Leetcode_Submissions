class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> vec;
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        int i = 0 , j = 0 ;  
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i] == nums2[j] && ( vec.empty() || vec.back() != nums1[i])){
                vec.push_back(nums1[i]) ; 
                i++ ; 
                j++ ;  
            }else if(nums1[i] < nums2[j]){
                i++ ; 
            }else{
                j++ ; 
            }
        }
        // for (auto it : nums1) {
        //     int elem = it;
        //     if (binary_search(nums2.begin(),nums2.end() ,elem)) {
        //         // if(binary_search(vec.begin() , vec.end() , elem)){
        //         //     continue ; 
        //         // }
        //         if(!vec.empty() && vec.back() == elem){
        //             continue ; 
        //         }
        //         vec.push_back(elem);
        //     } else {
        //         continue;
        //     }
        // }
        return vec ;
    }
};