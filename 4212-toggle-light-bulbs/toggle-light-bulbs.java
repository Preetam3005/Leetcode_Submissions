class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        List<Integer> list = new ArrayList<>() ;
        Map<Integer , Boolean> state = new HashMap<>() ; 
        for(int i = 1 ; i<=100 ; i++){
            state.put(i , false) ;  
        }

        for(int i = 0 ; i<bulbs.size() ; i++){
            if(!state.get(bulbs.get(i))) {
                // toggle the state of the bulb which is off 
                state.put(bulbs.get(i) , true) ; 
            }else if (state.get(bulbs.get(i))){
                // toggle the state of the bulb which is on
                state.put(bulbs.get(i) , false) ; 
            }
        }

        for(int i = 1 ; i<=100 ; i++){
            if(state.get(i)) list.add(i) ; 
        }

        return list ; 
        
    }
}