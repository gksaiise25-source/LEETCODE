class MyHashSet {
public:
    vector<list<int>> v;
    int size = 769;
    MyHashSet() {
        v.resize(size);
    }
    
    void add(int key) {
        if( find(v[key%size].begin() , v[key%size].end() , key)  == v[key%size].end()){
            v[key%size].push_back(key);
        }
    }
    
    void remove(int key) {
        auto it = find(v[key%size].begin() , v[key%size].end() , key);
        if(it != v[key%size].end()){
            v[key%size].erase(it);
        }
    }
    
    bool contains(int key) {
        auto it = find(v[key%size].begin() , v[key%size].end() , key);
        if(it != v[key%size].end()){
            return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */