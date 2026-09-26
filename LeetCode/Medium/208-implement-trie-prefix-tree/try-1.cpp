/*
 * Problem #208: Implement Trie (Prefix Tree)
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 26/09/2026, 16:25:11
 * Link: https://leetcode.com/problems/implement-trie-prefix-tree/
 */

class Trie {
public:   
    struct Node {
        Node* children[26];
        bool isEnd;
        Node(){
            isEnd=false;
            for(int i=0;i<26;i++){
                children[i]=nullptr;
            }
        }
    };
    Node* root;
    Trie() {
        root=new Node();
    }
    void insert(string word) {
        Node* curr=root;
        for(char c:word){
            int i=c-'a';
            if(curr->children[i]==NULL)curr->children[i]=new Node();
            curr=curr->children[i];
        }curr->isEnd=true;
    }
    
    bool search(string word) {
        Node* curr=root;
        for(char c:word){
            int i=c-'a';
            if(curr->children[i]==NULL)return false;
            curr=curr->children[i];
        }return curr->isEnd;
    }
    
    bool startsWith(string p) {
        Node* curr=root;
        for(char c:p){
            int i=c-'a';
            if(curr->children[i]==NULL)return false;
            curr=curr->children[i];
        }return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
