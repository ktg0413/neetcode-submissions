class MyHashMap {
private:
    struct MyMap {
        int k;
        int v;
    };

    vector<MyMap> m;

public:
    MyHashMap() {}

    void put(int key, int value) {
        for (MyMap& x : m) {
            if (x.k == key) {
                x.v = value;
                return;
            }
        }
        m.push_back({key, value});
    }

    int get(int key) {
        for (const MyMap& x : m) {
            if (x.k == key) {
                return x.v;
            }
        }
        return -1;
    }

    void remove(int key) {
        for (int i = 0; i < m.size(); i++) {
            if (m[i].k == key) {
                m[i] = m.back();
                m.pop_back();
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */