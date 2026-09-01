/*
 * Problem #2620: Counter
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: javascript
 * Date: 01/09/2026, 18:43:59
 * Link: https://leetcode.com/problems/counter/
 */

/**
 * @param {number} n
 * @return {Function} counter
 */
var createCounter = function(n) {
    
    return function() {
       return n++;
    };
};

/** 
 * const counter = createCounter(10)
 * counter() // 10
 * counter() // 11
 * counter() // 12
 */
