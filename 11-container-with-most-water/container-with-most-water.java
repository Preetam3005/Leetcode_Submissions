class Solution {
    public int maxArea(int[] height) {
        // between two walls , water can rise upto the shorter wall only , else there would be overFlow


        // brute approach : 
        // Complexity = O(n^2) ;
        int area = Integer.MIN_VALUE; 
        // for(int i = 0 ; i<height.length-1 ; i++){
        //     for(int j = i+1 ; j<height.length ; j++) {
        //         int heightToBeTaken = Math.min(height[i] , height[j]) ; 
        //         int distance = Math.abs(j-i) ; 
        //         area = Math.max( area , heightToBeTaken * distance) ; 
        //     }
        // }

        // Approach 2 ; O(n) 
        // Two Pointer Approach : 
        int left = 0 ,  right = height.length-1 ; 
        // always move the shorter wall ie Math.min(height[left] , height[right]) ; 
        while(left < right) {
            int heightToBeTaken = Math.min(height[left] , height[right]) ; 
            int distance = Math.abs(right - left) ; 
            area = Math.max( area ,  heightToBeTaken * distance ) ;
            if(height[left] < height[right]) {
                left++ ; 
            }  else {
                right-- ; 
            }
        }
        return area ; 
    }
}