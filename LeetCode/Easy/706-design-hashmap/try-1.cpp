/*
 * Problem #706: Design HashMap
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/09/2026, 09:56:37
 * Link: https://leetcode.com/problems/design-hashmap/
 */

class MyHashMap {
        vector<int>v;
public:
    MyHashMap() {
        v.resize(1e6+1,-1);
    }
    
    void put(int key, int value) {
        v[key]=value;
    }
    
    int get(int key) {
        return v[key];
    }
    
    void remove(int key) {
        v[key]=-1;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
