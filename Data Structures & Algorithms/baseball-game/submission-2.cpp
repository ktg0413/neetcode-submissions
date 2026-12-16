class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(string s: operations){
            if(s == "+"){
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                int sum = first + second;

                st.push(first);
                st.push(second);
                st.push(sum);

            } else if(s == "C" || s == "c"){
                st.pop();
            } else if(s == "D" || s == "d"){
                st.push(st.top()*2);
            } else {
                stringstream s_str(s);
                int i;
                s_str>>i;
                st.push(i);
            }
        }
        int result = 0;
        while(!st.empty()){
            result += st.top();
            st.pop();
        }
        return result;
    }
};