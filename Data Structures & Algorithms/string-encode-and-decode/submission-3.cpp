class Solution {
public:

    string encode(vector<string>& strs) {
        string st;

        for(string s : strs) {
            st += to_string(s.size());
            st += '#';
            st += s;
        }
        return st;
    }

    vector<string> decode(string s) {
        vector<string> vs;
        int start = 0;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == '#') {
                int len = stoi(s.substr(start, i - start));
                vs.push_back(s.substr(i + 1, len));

                i += len;
                start = i + 1;
            }
        }
        return vs;
    }
};
