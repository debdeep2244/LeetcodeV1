class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n= nums.size();

        vector<int> miss; //to store

        int minn=nums[0];
        int maxx=nums[0];
        for(int i=0; i<n; i++)
        {
            minn=min(minn,nums[i]);
            maxx= max(maxx, nums[i]);
        }
        
        for(int cur=minn; cur<=maxx; cur++)
        {
            bool found=false;
            for(int i=0; i<n; i++)
            {
                if(nums[i]==cur)
                {
                    found= true;
                    break;
                }
            }
            if(!found)
            {
                miss.push_back(cur);
            }
        }
        return miss;
        
    }
};