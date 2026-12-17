class MyQueue {
private:
    vector<int> v;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        v.push_back(x);
    }
    
    int pop() {
        int first = v.front();
        v.erase(v.begin());
        return first;
    }
    
    int peek() {
        return v.front();
    }
    
    bool empty() {
        if(v.size() == 0){
            return true;
        }
        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */