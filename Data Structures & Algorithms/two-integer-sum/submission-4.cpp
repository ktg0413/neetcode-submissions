class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        unordered_map<int, int> s; // key, value
        s.reserve(n);

        for(int i = 0; i < n; i++) {
            auto it = s.find(target - nums[i]);

            if(it != s.end()) {
                return{it->second, i};
            }
            s[nums[i]] = i;
        }
        return{};
    }
};
