class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size();

        int maxindex=0; //int max=nums[0];
        for(int i=0; i<n; i++)
        {
            if(nums[maxindex] < nums[i])
            {
                maxindex=i;
            }
        }
        return maxindex;
    }
};