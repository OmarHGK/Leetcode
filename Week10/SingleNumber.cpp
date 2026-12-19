#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int i = 0; i < nums.size(); i++){
            freq[nums[i]]++;
        }       
        for(auto& [key,count] : freq){
            if(count != 2) return key;
        }
        return -1;
    }
};