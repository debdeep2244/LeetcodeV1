class Solution {
public:
    int minRotations(string s) {
        int total=0;
        int curr='0';

        for(char next : s)
        {
            int diff= abs(curr - next);
            total+= min(diff, (10-diff));
            curr=next;
        }
        return total;
    }
};