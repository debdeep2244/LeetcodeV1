class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int profit= 0, minbuy=prices[0], maxprofit=0;

        for(int i=1; i<n; i++)
        {
            minbuy= min(minbuy, prices[i]);
            profit= prices[i]-minbuy;
            maxprofit= max(maxprofit,profit);

        }  
        return maxprofit;  
    }
};