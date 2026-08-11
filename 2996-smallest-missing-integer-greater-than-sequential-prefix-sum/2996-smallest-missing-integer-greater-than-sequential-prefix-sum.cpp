#include <vector>
#include <unordered_set>

class Solution {
public:
    int missingInteger(std::vector<int>& nums) {
        int sum = nums[0];
        
        // 1. Calculate the sum of the longest sequential prefix starting at index 0
        for (int i = 1; i < nums.size(); ++i) {
            if (nums[i] == nums[i - 1] + 1) {
                sum += nums[i];
            } else {
                break; // Sequential prefix condition ends
            }
        }
        
        // 2. Put all elements into a hash set for O(1) lookups
        std::unordered_set<int> num_set(nums.begin(), nums.end());
        
        // 3. Find the smallest integer >= sum that is missing from nums
        while (num_set.count(sum)) {
            sum++;
        }
        
        return sum;
    }
};