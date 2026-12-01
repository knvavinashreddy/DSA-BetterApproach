class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        
        map<string,int> m;
        vector<string> ans;

        for(auto a : names){
            if(m.find(a) == m.end()){
                m[a] = 1;
                ans.push_back(a);
            }
            else{
                int t = m[a];
                string newStr = a + "(" + to_string(t) + ")";

                while(m.find(newStr) != m.end()){
                    t++;
                    newStr = a + "(" + to_string(t) + ")";
                }
                 ans.push_back(newStr);
                m[newStr] = 1;
                m[a] = t+1;
            }
        }        

        return ans;

    }
};