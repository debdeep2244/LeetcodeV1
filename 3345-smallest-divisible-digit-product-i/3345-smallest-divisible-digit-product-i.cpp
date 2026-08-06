class Solution {
public:
    int smallestNumber(int n, int t) {

        //while(true) ka matlab hota hai "anant (infinite) loop"
        while(true) {
            int product=1;
            int cur=n;
            
            while(cur>0)
            {
                product*= (cur%10);
                cur/=10;
            }
            if(product % t==0)
            {
                return n;
            }
            else
            {
                n++;
            }
        }
    }
};