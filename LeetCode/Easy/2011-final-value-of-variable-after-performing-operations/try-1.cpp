/*
 * Problem #2011: Final Value of Variable After Performing Operations
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/03/2026, 22:15:16
 * Link: https://leetcode.com/problems/final-value-of-variable-after-performing-operations/
 */

class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int x=0;
        for(int i=0;i<operations.size();i++){
            if (operations[i]=="--X" or operations[i]=="X--"){
                x-=1;
            }else if(operations[i]=="++X" or operations[i]=="X++"){x+=1;}
        }return x;
    }
};
