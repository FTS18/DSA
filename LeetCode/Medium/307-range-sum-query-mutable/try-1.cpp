/*
 * Problem #307: Range Sum Query - Mutable
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/12/2026, 02:53:18
 * Link: https://leetcode.com/problems/range-sum-query-mutable/
 */

class NumArray {
public:
    vector<int>nums,t;
    int n;
    void solve(vector<int>&v,int i,int l,int r){
        if(l==r){
            t[i]=v[l];
            return;
        }int m=l+(r-l)/2;
        solve(v,2*i,l,m);
        solve(v,2*i+1,m+1,r);
        t[i]=t[2*i]+t[2*i+1];
    }
    int query(int node,int s,int e,int l,int r){
        if(r<s||e<l)return 0;
        if(l<=s&&e<=r)return t[node];
        int m=s+(e-s)/2;
        return query(2*node,s,m,l,r)+query(2*node+1,m+1,e,l,r);
    }
    void upd(int node,int l,int r,int i,int val){
        if(l==r){
            t[node]=val;
            return;
        }int m=l+(r-l)/2;
        if(i<=m)upd(2*node,l,m,i,val);else upd(2*node+1,m+1,r,i,val);
        t[node]=t[2*node]+t[2*node+1];
    }
    NumArray(vector<int>& nums) {
        n=nums.size();
        t.assign(4*n,0);
        if(n>0)solve(nums,1,0,n-1);
    }
    
    void update(int i, int val) {
        if(n>0)upd(1,0,n-1,i,val);
    }
    int sumRange(int l, int r) {
        if(n>0)return query(1,0,n-1,l,r);
        return 0;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */
