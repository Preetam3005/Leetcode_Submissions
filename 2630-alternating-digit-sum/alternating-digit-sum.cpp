class Solution {
public:
    int digits(int n){
        int count = 0 ; 
        while(n > 0){
            count++ ;
            n/=10 ; 
        }
        return count ; 
    }
    int alternateDigitSum(int n) {
        int size = digits(n) ; 
        int lsb ; 
        if(size%2 == 0){
            lsb = -1 ; 
        }else lsb = +1 ; 
        int sum = 0 ; 
        while(n > 0){
            if(lsb == 1) { 
                sum += n%10 ; 
                lsb = -1 ; 
            } else if (lsb == -1){
                sum += (-1*(n%10)) ; 
                lsb = 1 ; 
            }
            n/=10 ; 
        }
        return sum ; 
    }
};