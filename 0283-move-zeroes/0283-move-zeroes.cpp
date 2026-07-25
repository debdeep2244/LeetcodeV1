class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        //vector<int>a;
        int p=0; 
        //int temp;
        for(int i=0; i<n; i++)
        {
            if(nums[i]!=0)
            {
                nums[p]=nums[i];
                p++;
            }
            
        }
        for(int i=p; i<n; i++)
        {
            nums[i]=0;
        }
        
        
    }
};