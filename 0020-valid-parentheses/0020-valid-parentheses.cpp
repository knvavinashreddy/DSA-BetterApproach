class Solution {
public:
    bool isValid(string s) {
        stack<int> st;
        for(auto a : s){
            if(a == '(' || a == '{' || a == '['){
                st.push(a);
            }
            else{
                if(st.empty()){
                    
                    return false;
                }
                char topVal = st.top();
                if(a == '}' && topVal == '{' || a == ')' && topVal == '(' ||  a == ']' && topVal == '['){
                    st.pop();
                }
                else{
                    return false;
                }
            }
        }
  
        if(st.empty()){
            return true;
        }
        else{
            return false;
        }

    }

};