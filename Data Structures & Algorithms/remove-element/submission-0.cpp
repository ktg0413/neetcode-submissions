class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int result = n;
        vector<int> v;
        for(int i = 0; i < n; i++) {
            if(nums[i] == val) {
                result--;
            } else {
                v.push_back(nums[i]);
            }

        }
        nums = v;
        return result;
    }
};