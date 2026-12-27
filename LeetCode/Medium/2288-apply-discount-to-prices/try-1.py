/*
 * Problem #2288: Apply Discount to Prices
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 28/12/2026, 02:08:35
 * Link: https://leetcode.com/problems/apply-discount-to-prices/
 */

class Solution:
    def discountPrices(self, s: str, d: int) -> str:
        ans=[]
        for w in s.split():
            if w[0]!='$' or w[1:].isnumeric()==False:
                ans.append(w)
            else:
                p=int(w[1:])
                val=p*(100-d)/100
                ans.append("$"+format(val,".2f"))
                
        return " ".join(ans)
