function findMaxConsecutiveOnes(nums: number[]): number {
    let p1 : number =0 , p2 : number = 0 ; 
    let len : number = 0 ; 
    while( p1 < nums.length && p2 < nums.length ){
        if(nums[p1] == 1){
            p2 = p1 ;
            while(nums[p2] == 1) 
                p2++ ; 
            len = Math.max(len , p2-p1) ; 
            p1 = p2 ; 
        }
        p1++;
    }
    return len ;
};