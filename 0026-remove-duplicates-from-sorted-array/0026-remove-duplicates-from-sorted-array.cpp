class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n= nums.size();
        int c=1;  //1st element skip horaha tha toh c=0 const hai pahela    wala, c=1 se changes karenge...
        for(int i=1; i<n; i++)
        {
            if(nums[i]!=nums[i-1])
            {
                nums[c]=nums[i];
                c++;
            }
        }
        return c;
    }
};