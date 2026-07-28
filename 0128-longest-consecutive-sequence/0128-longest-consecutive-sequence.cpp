class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        
        int ans=0;
        int longest=0;
        
            for(int i : st)
            
            {
                if(st.find(i-1)==st.end()) //== Set mein NAHI hai (Not Found).
                {
                    int cur=i;
                    int count=1;
                    
                    while(st.find(cur+1)!= st.end()) // != Set mein HAI (Found).
                    {
                        cur+=1;
                        count+=1;
                    }
                longest=max(longest,count);
                }
            }
        
        return longest;
    }
};