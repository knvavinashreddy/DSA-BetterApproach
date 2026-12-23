class Solution {
public:
    string predictPartyVictory(string senate) {
        deque<char> d;
        
        int rcount = 0;
        int dcount = 0;
        
        for(auto a : senate){
            if(a == 'D'){
                dcount++;
            }
            else{
                rcount++;
            }
            
            d.push_back(a);
        }
        
        int rBaned = 0;
        int dBaned = 0;
        
        while(rcount > 0 && dcount > 0){
            
            char current = d.front();
            d.pop_front();
            
            if(current == 'D'){
                if(dBaned > 0){
                    dBaned--;
                    dcount--;
                }
                else{
                    rBaned++;
                    d.push_back(current);
                }
            }
            else{
                if(rBaned > 0){
                    rBaned--;
                    rcount--;
                }
                else{
                    dBaned++;
                    d.push_back(current);
                }
            }
        }
        
        if(rcount > 0){
            return"Radiant" ;
        }
        else{
            return "Dire";
        }
    }
};