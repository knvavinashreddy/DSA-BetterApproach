class Solution {
public:
    int singleNumber(vector<int>& nums) {
        
        int n = nums.size();

        set<int> s;

        for(int i=0;i<nums.size();i++){
           if(s.find(nums[i]) == s.end()){
            s.insert(nums[i]);
           }
           else{
                auto it = s.find(nums[i]);
                s.erase(it);
           }
        }


        
        auto it = s.begin();

        return *it;

        

    }
};