class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        s.reserve(nums.size());
        for(int x: nums){
            if(!s.insert(x).second){
                return true;
            }
        }
        return false;
    }
};