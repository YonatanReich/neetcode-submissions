class MyHashSet {
public:
    MyHashSet() {
        
    }
    
    void add(int key) {
        if(key >= zeroes.size()){
            zeroes.resize(key + 1);
        }
        zeroes[key] = 1;
    }
    
    void remove(int key) {
    if(key < zeroes.size()){
        if(zeroes[key] == 1){
            zeroes[key] = 0;
        }
    }
    }
    
    bool contains(int key) {
     if(key >= zeroes.size()){
        return false;
     }
        return zeroes[key] == 1;
    }

    private:
    std::vector<int> zeroes;
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */