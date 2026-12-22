leetcode url : https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/?envType=daily-question&envId=2026-12-22
leetcode numbe 3545
description 
  You are given a string s consisting of lowercase English letters, and an integer k.

  Your task is to delete some (possibly none) of the characters in the string so that the number of distinct characters in the resulting string is at most k.

  Return the minimum number of deletions required to achieve this.
Solution 
class Solution {
public:
    int minDeletion(string s, int k) {
        vector <int> freq(26,0);
        for (char c:s)
        {
            freq[c-97]++;
        }
        sort(freq.begin(),freq.end());
        int c=0;
        for(int i=0;i<26;i++)
        {
            if(freq[i]!=0)
                c++;
        }
        if(c<=k) return 0;
        int ans=0;
        for(int i=0;i<26;i++){
            if(freq[i]!=0&&c>k)
            {
                ans+=freq[i];
                c--;
            }
            if(c<=k) break;
        }
        return ans;
    }
};
