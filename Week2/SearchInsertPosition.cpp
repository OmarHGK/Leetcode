#include<vector>
using namespace std;

class Solution {
public:
    long long BinarySearch(vector<long long>& nums, long long target) {
        long long left = 0;
        long long right = nums.size() - 1;
        while (left <= right){
            long long mid = (left + right) / 2;
            if(nums[mid] == target){
                return mid;
            } 
            else if(target > nums[mid]){
                left = mid + 1;
            }
            else if(target < nums[mid]){
                right = mid - 1;
            }
        }
        return -1;
    }
    long long searchInsert(vector<long long>& nums, long long target) {
        long long idx = BinarySearch(nums, target);
        if (idx == -1){
            // long long suitableIdx = 0;
            for(long long i = 0; i < nums.size(); i++){
                long long before = i;
                long long after = before + 1;
                if(nums[before] < target && nums[after] > target) return after;
            }
        } else {
            return idx;
        }
        return 0;
    }
};