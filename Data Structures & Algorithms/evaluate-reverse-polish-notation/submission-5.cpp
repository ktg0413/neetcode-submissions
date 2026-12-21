class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int result = 0;
        for(string x: tokens){
            if(x == "+"){
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                result = first + second;
                st.push(result);
            } else if(x == "-"){
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                result = first - second;
                st.push(result);
            } else if(x == "*"){
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                result = first * second;
                st.push(result);
            } else if(x == "/"){
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                result = first / second;
                st.push(result);
            } else {
                stringstream s_str(x);
                int i;
                s_str>>i;
                st.push(i);                
            }
        }
        if(result < st.top()){
            result += st.top();
        }
        return result;
    }
};
