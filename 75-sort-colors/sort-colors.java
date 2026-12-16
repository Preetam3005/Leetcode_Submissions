class Solution {
    public void merge(int[] nums , int low , int mid , int high){
        int n1 = mid - low + 1 ; 
        int n2 = high - mid ; 

        int[] a1 = new int[n1] ; 
        int[] a2 = new int[n2] ; 
        for(int i = 0 ; i<n1 ; i++){
            a1[i] = nums[low+i] ; 
        }
        for(int j = 0 ; j<n2 ; j++){
            a2[j] = nums[mid+j+1] ; 
        }
        int i = 0 , j = 0 , k = low ;
        while(i<n1 && j<n2){
            if(a1[i] <= a2[j]){
                nums[k] = a1[i] ; 
                i++ ; 
            }
            else if(a1[i] > a2[j]){
                nums[k] = a2[j] ; 
                j++ ; 
            }
            k++ ; 
        } 
        if(i<n1){
            while(i<n1){
                nums[k] = a1[i] ;
                i++ ; 
                k++ ; 
            }
        }
        if(j<n2){
            while(j<n2){
                nums[k] = a2[j] ; 
                j++ ; 
                k++ ; 
            }
        }
    }
    public void mergeSort(int[] nums , int low , int high){
        if(low < high){
            int mid = low + (high-low)/2; 
            mergeSort(nums , low , mid) ; 
            mergeSort(nums , mid+1 , high) ; 
            merge(nums , low , mid , high) ; 
        }
    }
    public void sortColors(int[] nums) {
        // brute create an array , filter out all the zeroes , and add to the new array , similarly filter out the ones and twos and add to the new array , copy the content of the new array to nums

        // use a sorting algorithm : 
        int high  = nums.length - 1 ; 
        mergeSort(nums , 0 , high) ;
    }
}