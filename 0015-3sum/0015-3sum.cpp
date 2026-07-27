class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int n= nums.size();
        
        int sum=0;
        std::sort(nums.begin(), nums.end());
        
        for(int i=0; i<n; i++)
        {
            if(i>0 && nums[i]== nums[i-1])
            {
                continue;
            }
            int le=i+1;
            int right= n-1;

            while(le < right) {
            sum= nums[i]+ nums[le]+ nums[right];
            if(sum==0)
            {
                result.push_back({nums[i], nums[le], nums[right]});
                while(le<right && nums[le]==nums[le+1]) { le++;}
                while(le<right && nums[right]==nums[right-1]){ right--;}
                le++;
                right--;
            }
            else if(sum<0)
            {
                le++;
            }
            else
            {
                right--;
            }
            }
            
        }
        return result;
    }
};