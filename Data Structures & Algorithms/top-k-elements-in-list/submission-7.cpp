class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if(nums.size() == 0) {
            return nums;
        }

        unordered_map<int,int> freq;
        for(int x: nums) {
            freq[x]++;
        }
        vector<pair<int, int>> v(freq.begin(), freq.end());

        sort(v.begin(), v.end(), [](const auto& a, const auto& b) {
            return a.second > b.second;
        });

        vector<int> result;

        for (int i = 0; i < k; i++) {
            result.push_back(v[i].first);
        }

        return result;
    }
};
