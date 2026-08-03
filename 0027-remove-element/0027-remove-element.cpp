class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int index = 0; // Pointer for placing elements not equal to val
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != val) {
                nums[index] = nums[i];
                index++;
            }
        }
        
        return index; // Returns k (count of elements != val)
    }
};