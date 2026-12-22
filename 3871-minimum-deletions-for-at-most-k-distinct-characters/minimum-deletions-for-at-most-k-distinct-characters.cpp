class Solution {
public:
    
    int minDeletion(string s, int k) {
        vector<int> counts(26 , 0) ; 
        // hashmap to store frequency of each charecter 
        for(auto ch : s){
            counts[ch -'a']++ ; 
        }
        // TODO :  remove duplicates  untill the number of unique char <= k

        sort(counts.begin() , counts.end()) ;
        int numOfDistinctChar = 0 ; 
        for(int i = 0 ; i<26 ; i++) if(counts[i] > 0) numOfDistinctChar++ ; 
        int d = numOfDistinctChar - k ; 
        if(d<=0) return 0 ; 
        int sum = 0 ;
        int nonZero = 0 ;  
        while(counts[nonZero] == 0) nonZero++ ; 
        for(int i = 0 ; i<d ; i++) sum+=counts[i+nonZero] ;
        return sum ; 
    }
};