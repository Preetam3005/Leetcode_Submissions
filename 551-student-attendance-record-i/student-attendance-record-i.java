class Solution {
    public boolean checkRecord(String s) {
        int absent = 0 ; 
        for(int i = 0 ; i < s.length() ; i++ ){
            // absent < 2 && consecutive late < 3 ==> true
            // else false
            if(s.charAt(i) == 'A') absent++ ; 
        }
        if(!s.contains("LLL") && absent < 2) return true ; 
        else return false ; 
    }
}