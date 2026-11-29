#include <iostream>
#include<algorithm>
using namespace std;
#include <vector>
#include<unordered_map>
// class Solution {
// public:
//     bool containsDuplicate(vector<int>& nums) {
//         unordered_map<int, int> keyCount;
//         for(int i = 0; i < nums.size(); i++){
//             keyCount[nums[i]]++;
//         }
//         for(int i = 0; i < keyCount.size(); i++){
//             if(keyCount[nums[i]] > 1) return true;
//         }
//         return false;
//     }
// };


class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = 0; i <= nums.size(); i++){
            if(nums[i] == nums[i+1]) return true;
        }
        return false;
    }
};