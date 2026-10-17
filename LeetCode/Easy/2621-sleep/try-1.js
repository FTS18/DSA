/*
 * Problem #2621: Sleep
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: javascript
 * Date: 01/09/2026, 18:46:38
 * Link: https://leetcode.com/problems/sleep/
 */

/**
 * @param {number} millis
 * @return {Promise}
 */
async function sleep(millis) {
    return new Promise(resolve => setTimeout(resolve, millis));
}

/** 
 * let t = Date.now()
 * sleep(100).then(() => console.log(Date.now() - t)) // 100
 */
