class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> ans;

        for(auto a : operations){
            if(a == "D"){
                ans.push_back(2 * ans[ans.size()-1]);
            }
            else if (a == "+"){
                ans.push_back(ans[ans.size()-1] + ans[ans.size()-2]);
            }
            else if (a == "C"){
                ans.pop_back();
            }
            else{
                ans.push_back(stoi(a));
            }
        }

        int sum = accumulate(ans.begin(),ans.end(),0);
        return sum;
    }
};