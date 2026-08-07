class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        
        int maxcount=0;
        for(string s :sentences)
        {
            int count=1;
            for(char c : s)
            {
                if(c==' ')
                {
                    count++;
                }
            }
            maxcount=max(maxcount, count);
        }

        return maxcount;
    }
};