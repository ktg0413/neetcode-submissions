class MinStack {
private:
    vector<int> v;
    vector<int> premin;
    int min = INT_MAX;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        v.push_back(val);
        if(val <= min){
            premin.push_back(min);
            min = val;
        }
    }
    
    void pop() {
        if(v.back() == min){
            min = premin.back();
            premin.pop_back();
        }
        v.pop_back();
    }
    
    int top() {
        return v.back();
    }
    
    int getMin() {
        return min;
    }
};
