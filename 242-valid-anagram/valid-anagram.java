class Solution {
    public boolean isAnagram(String s, String t) {

        /*
        Complexity Analysis : 
            1> Method 1
            string.toCharArray() --> O(string.length) --> O(n) ;
            sorting the arrays : O(nlogn) ; 
            comparision --> at most n comparisions : O(n) 
        
            therefore overall complexity is O(nlogn)
        */
        //Method 1 : string.toCharArray() + Sorting 
        // if(s.length() != t.length()) return false ; 
        // char[] arr1 = s.toCharArray() ; 
        // char[] arr2 = t.toCharArray() ; 
        // Arrays.sort(arr1) ; 
        // Arrays.sort(arr2) ;
        // boolean isValid = true ; 
        // for(int i = 0 ; i<arr1.length ; i++) {
        //     if(arr1[i] == arr2[i]) continue ; 
        //     else {
        //         isValid = false ; 
        //         break ; 
        //     }
        // }
        // return isValid ; 

        // Method 2 : hashing
        boolean isValid = true ;
        int[] count = new int[26];
        for (int i = 0; i < count.length; i++) {
            count[i] = 0;
        }
        // for each letter in s , add it's frequency ,
        // then iterate through the count array once more and subtract the frequency of each letter
        // if at the end all the elements in count are 0, then it is a valid anagram , else it is not
        for (char ch : s.toCharArray()) {
            count[ch - 'a']++;
        }

        for(char ch  : t.toCharArray()) {
            count[ch -'a']-- ; 
        }
        for(int i = 0 ; i<count.length ; i++) {
            if(count[i]!=0) {
                isValid = false ;
                break ;
            } 
        }
        return isValid ; 
    }
}