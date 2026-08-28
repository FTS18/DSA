/*
 * Problem #819: Most Common Word
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 02:58:09
 * Link: https://leetcode.com/problems/most-common-word/
 */

class Solution{
public:
	string mostCommonWord(string p,vector<string>& b){
		for(char& c:p)c=isalpha(c)?tolower(c):' ';
		unordered_set<string> ban(b.begin(),b.end());
		unordered_map<string,int> mp;
		string w,ans;
		int mx=0;
		stringstream ss(p);
		while(ss>>w)if(ban.find(w)==ban.end()){mp[w]++;if(mp[w]>mx)mx=mp[w],ans=w;}
		return ans;
	}
};
