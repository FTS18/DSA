/*
 * Problem #1352: Product of the Last K Numbers
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 24/11/2026, 01:17:12
 * Link: https://leetcode.com/problems/product-of-the-last-k-numbers/
 */

class ProductOfNumbers {
public:
vector<long long>p;
    ProductOfNumbers() {}
    void add(int num) {
        p.emplace_back(num);
    }
    
    int getProduct(int k) {
        int x=1;
        int n=p.size();
        for(int i=n-1;i>=(n-k);i--)x*=p[i];
        return x;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */
