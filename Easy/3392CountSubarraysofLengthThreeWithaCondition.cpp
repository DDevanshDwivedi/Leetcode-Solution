//https://leetcode.com/problems/count-subarrays-of-length-three-with-a-condition/?envType=daily-question&envId=2025-04-27

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        if(nums.size()<3) return  0;
        int count =0;
        for(int i=1;i<nums.size()-1;i++)
        {
            float s=nums[i-1]+nums[i+1];
            float c=nums[i];
            c/=2;
            if(c==s)
                count ++;
        }
        return count;
    }
};