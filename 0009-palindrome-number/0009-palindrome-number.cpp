class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0)
        {
            return false;
        }
        int orj=x;
        long int rev=0;
        int num=0;
        while(x>0) {

        num=x%10;
        rev=rev*10+num;
        x/=10;
        }

        return orj==rev;
        
        
    }
};