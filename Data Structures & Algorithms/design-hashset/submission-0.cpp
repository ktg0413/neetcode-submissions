class MyHashSet {
private:
    vector<int> v;
public:
    MyHashSet() {}
    
    void add(int key) {
        bool b = false;
        for(int x: v){
            if(x == key) {
                b = true;
            }
        }
        if(b == false) {
            v.push_back(key);
        }
    }
    
    void remove(int key) {
        for(int i = 0; i < v.size(); i++){
            if(v[i] == key){
                v[i] = v.back();
                v.pop_back();
            }
        }
    }
    
    bool contains(int key) {
        bool b = false;
        for(int x: v){
            if(x == key) {
                b = true;
            }
        }
        return b;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */