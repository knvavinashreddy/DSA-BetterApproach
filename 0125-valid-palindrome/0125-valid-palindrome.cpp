class Solution {
public:
    bool isPalindrome(string s) {
        string ans = "";

        for(auto a : s){
            if(isalnum(a)){
                ans += tolower(a);
            }
        }

        int i=0;
        int j=ans.size()-1;

        for(int k=0;k<ans.size();k++){
            if(ans[i] != ans[j]){
                return false;
            }
            i++;
            j--;
        }

        return true;


    }
};