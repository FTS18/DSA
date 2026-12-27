/*
 * Problem #155: Min Stack
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/12/2026, 22:48:36
 * Link: https://leetcode.com/problems/min-stack/
 */

class MinStack {
    stack<vector<int>>st;
public:
    MinStack() {}
    
    void push(int val) {
        int m=val;
        if(!st.empty())m=min(val,st.top()[1]);
        st.push({val,m});
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top()[0];
    }
    
    int getMin() {
        return st.top()[1];
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
