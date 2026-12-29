class StockSpanner {
private:
    vector<int> st;
public:
    StockSpanner() {
        
    }
    
    int next(int price) {
        int span = 1;

        for(int i = st.size() - 1; i >= 0; i--){
            if(price >= st[i]){
                span++;
            } else {
                break;
            }
        }
        st.push_back(price);
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */