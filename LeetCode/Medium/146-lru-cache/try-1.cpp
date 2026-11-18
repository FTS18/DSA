/*
 * Problem #146: LRU Cache
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/11/2026, 06:23:02
 * Link: https://leetcode.com/problems/lru-cache/
 */

#include<list>
#include<map>

class LRUCache{
public:
    std::list<int> dll;
    std::map<int,std::pair<std::list<int>::iterator,int>> mp;
    int n;
    void makeMostRecentlyUsed(int key){
        dll.erase(mp[key].first);
        dll.push_front(key);
        mp[key].first=dll.begin();
    }
    LRUCache(int capacity){
        n=capacity;
    }
    int get(int key){
        if(mp.find(key)==mp.end())return-1;
        makeMostRecentlyUsed(key);
        return mp[key].second;
    }
    void put(int key,int value){
        if(mp.find(key)!=mp.end()){
            mp[key].second=value;
            makeMostRecentlyUsed(key);
        }else{
            dll.push_front(key);
            mp[key]={dll.begin(),value};
            n--;
        }
        if(n<0){
            int keyToBeDeleted=dll.back();
            mp.erase(keyToBeDeleted);
            dll.pop_back();
            n++;
        }
    }
};
