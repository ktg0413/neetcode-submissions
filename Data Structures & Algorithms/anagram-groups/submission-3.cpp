class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<size_t, vector<string>> m;

        for(const string& s: strs){
            int count[26] = {};

            for(char c: s) {
                count[c -'a']++;
            }

            size_t hash = 0;

            for(int x: count){
                hash = hash * 131 + x;
            }

            m[hash].push_back(s);
        }

        vector<vector<string>> result;
        result.reserve(m.size());

        for (auto& x : m) {
            result.push_back(move(x.second));
        }

        return result;
    }
};
