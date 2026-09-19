/*
 * Problem #706: Design HashMap
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 18/09/2026, 10:11:31
 * Link: https://leetcode.com/problems/design-hashmap/
 */

class MyHashMap {
    int j = 10007;
    vector<vector<pair<int,int>>>v;
    int hash(int key) {
        return key%j;
    }
public:
    MyHashMap(){
        v.resize(j);
    }
    void put(int key, int value) {
        int i=hash(key);
        for(auto &p:v[i]){
            if (p.first==key) {
                p.second=value;
                return;
            }
        }
        v[i].push_back({key,value}); 
    }  
    int get(int key){
        int i=hash(key);
        for(auto &p:v[i]){
            if(p.first==key){
                return p.second;
            }
        }return -1;
    }
    void remove(int key){
        int i=hash(key);
        for(auto it=v[i].begin(); it!=v[i].end();it++) {
            if(it->first==key){
                v[i].erase(it); 
                return;
            }
        }
    }
};
