//https://leetcode.com/problems/count-subarrays-with-score-less-than-k/description/?envType=daily-question&envId=2025-04-28

include<bits/stdc++.h>
using namespace std;

class Solution {
    public:
        long long countSubarrays(vector<int>& nums, long long k) {
            vector<long long> pf(nums.size(), 0);
            pf[0] = nums[0];
            for (int i = 1; i < nums.size(); i++)
                pf[i] = pf[i-1] + nums[i];
    
            long long count = 0;
            int l = nums.size();
            int j = 0;
            for (int i = 0; i < l; i++) {
                while (j <= i && (pf[i] - (j > 0 ? pf[j-1] : 0)) * (i - j + 1) >= k) {
                    j++;
                }
                count += (i - j + 1);
            }
            return count;
        }
    };
    