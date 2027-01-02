class Solution {
    int[] map = new int[10] ; // act as a map for digits 0 to 9
    public int secondHighest(String s) {
        int maximum = Integer.MIN_VALUE ; 
        int sec_maximum = Integer.MIN_VALUE ; 
        ArrayList<Integer> integerValues = new ArrayList<Integer>(); 
        for(int i = 0 ; i<s.length() ; i++){
            char ch = s.charAt(i) ; 
            if(Character.isDigit(ch)) { 
                int num = ch - '0' ; 
                if(map[num] == 0) {
                    integerValues.add(num) ;   
                }
                map[num]++ ;
            }
        }
        int n = integerValues.size() ; 
        if(n == 0 || n == 1) return -1 ; 
        for(int i = 0 ; i<n ; i++){
            int num = integerValues.get(i) ; 
            if(num > maximum) {
                sec_maximum = maximum ; 
                maximum = num ; 
            }else if (num > sec_maximum && num < maximum) sec_maximum = num ; 
            else {
                continue ; 
            }
        }
        return sec_maximum ; 

    }
}