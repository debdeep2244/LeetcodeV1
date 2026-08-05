class Solution {
public:
    int lengthOfLastWord(string s) {
        
        int len=0;
        int i=s.length()-1;

        //trim fnc in this while loop it will check from the last if there is space, IF YES then it will remove till no CHAR found, IF foundn then loop exits then towards the next loop.
        while(i>=0 && s[i]==' ')
        {
            i--;
        }

        // from the CHAR , till before the space. As soon as the space found it BREAK the loop and RETURNS.
        while(i>=0 && s[i]!=' ')
        {
            len++;
            i--;
        }
        //two loop for two work.
        return len;
    }
};