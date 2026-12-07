class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> v;
        v.reserve(2 * nums.size());
        v.insert(v.end(), nums.begin(), nums.end());
        v.insert(v.end(), nums.begin(), nums.end());
        return v;
    }
};