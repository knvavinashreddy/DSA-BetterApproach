class Solution {
public:
    char findTheDifference(string s, string t) {
        
        string word = t;

        if(s.size() > t.size()){
            word = s;
        }



        map<char,int> m;

        for(int i=0;i<t.size();i++){
            if(i != t.size() -1){
                 m[s[i]]++;
            }
            m[t[i]]--;
            
        }

        for(auto a : m){
            if(a.second == -1){
                return a.first;
            }
        }

        return 't';
    }
};