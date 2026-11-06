class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int n= nums.size();
         
        vector<string> v(n);
        for(int i=0; i<n; i++)
        {
           v[i]= to_string(nums[i]);
        }
        vector<string> vs(n/2 , "");
        int j=0;
        for(int i=1; i<n; i=i+2)
        {
            vs[j] += v[i-1] + v[i];
            j++;
        }
        vector<int> vi(n/2);
        for(int i=0; i<n/2; i++)
        {
            vi[i]= stoi(vs[i]);
        }
        int min=*min_element(vi.begin(), vi.end());
        return min;
  
    }
};