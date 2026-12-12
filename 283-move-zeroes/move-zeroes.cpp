class Solution {
public:
    void moveZeroes(vector<int>& nums) {

        // best Approach  : Time : O(n) , space : O(1)
        //Two-pointer method  , One-pass-One-substituition method 
        int lastPos  = 0 ; 
        for(int current = 0 ; current < nums.size() ; current++){
            if(nums[current] != 0){
                swap(nums[current] , nums[lastPos]) ; 
                lastPos++ ;
            }
        }

        //better approach :  time: O(N) , Space  : O(1)
        // int index = 0 ;
        // for(int i = 0 ;i <nums.size();i++){
        //     int temp1  ;
        //     if(nums[i]!=0){
        //         nums[index] = nums[i]  ;
        //         index++ ;
        //     }
        // }
        // for(int i = index ;i<nums.size() ;i++){
        //     nums[i] = 0 ;
        // } 
     //brute approach : Time : O(N) , Space : O(N)
        // vector<int> vec ;
        // int size = nums.size() ;
        // for(int i = 0 ; i < size ; i++){
        //     if(nums[i]!=0){
        //         vec.push_back(nums[i]) ;
        //     }else{
        //         continue ;
        //     }
            
        // }
        // while(vec.size()<nums.size()){
        //     vec.push_back(0) ;
        // }
        // for(int i = 0 ; i<nums.size() ; i++){
        //     nums[i] = vec[i] ;
        // }

    }
};