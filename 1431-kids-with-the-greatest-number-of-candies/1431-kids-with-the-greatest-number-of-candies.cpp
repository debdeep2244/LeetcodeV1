class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max= candies[0];
        int n = candies.size();
        for(int i=1; i<candies.size(); i++)
        {
            if(max<=candies[i])
            {
                max=candies[i];
            }
        }
        vector<bool> ans(n);
        for(int i=0; i<candies.size(); i++)
        {
            if(candies[i] + extraCandies >= max)
            {
                ans[i] = true;
            }
            else
            {
                ans[i] = false;
            }
        }
        return ans;
    }
};