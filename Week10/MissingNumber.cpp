#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        unordered_set<int> seen;
        for(int i = 0; i < nums.size(); i++){
            seen.insert(nums[i]);
        }        
        for(int i = 0; i <= nums.size(); i++){
            if(seen.count(i) == 0) return i;
        }
        return -1;
    }
};