class Solution {
    public int bulbSwitch(int n) {
        return (int) Math.sqrt(n) ; 
    //     if(n == 0|| n == 1) return n ; 
    //     boolean[] toggleBulbeState = new boolean[n] ; 
    //     // initially all the bulbs are off 
    //     Arrays.fill(toggleBulbeState , false) ; 
    //     // for ith round , toggle the state of every ith bulb
    //     for(int i = 1 ; i<=toggleBulbeState.length; i++){
    //         if(i == 1){ 
    //             Arrays.fill(toggleBulbeState , true) ; 
    //             continue ; 
    //         }
    //         for(int j = 0 ; j<toggleBulbeState.length ; j++){
    //             if((j+1)%i == 0) toggleBulbeState[j] = !toggleBulbeState[j] ; 
    //         }
    //     }

    //     int onCount = 0 ; 
    //     for(boolean bulb : toggleBulbeState){
    //         if(bulb == true) onCount++ ; 
    //     }
    //     return onCount ; 
    }
}