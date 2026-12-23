class Solution {
    public long appealSum(String s) {
        int[] count = new int[26] ; 
        Arrays.fill(count , -1) ; 
        int n = s.length() ; 
        long sum = 0 ; 
        for(int i = 0 ; i<s.length() ; i++){
            char ch = s.charAt(i) ; 
            long contribution = 1L * ( i - count[ch - 'a']) * (n-i) ; 
            sum+=contribution ; 
            count[ch -'a'] = i ; 
        }
        return sum ; 
    }
}