class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();

        unordered_map <int,int> mpp;
        for(int j:nums){
            mpp[j]++;
        }
        for(auto it:mpp){
            if (it.second>=2){
                return true;
            }
        }
        
        return false;
        
    }
};