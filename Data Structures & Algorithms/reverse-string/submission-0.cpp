class Solution {
public:
    void reverseString(vector<char>& s) {
        int a = s.size()-1;
        
        for(int i = 0; i < s.size()/2; i++) {
            char front = s[i];
            char back = s[a];
            s[i] = back;
            s[a] = front;
            a--;
        }
    }
};