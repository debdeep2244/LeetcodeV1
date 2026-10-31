class Solution {
public:
    bool check(char ch){
        return ch == 'a' ||  ch == 'i' || ch == 'e' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'I' || ch == 'E' || ch == 'O' || ch == 'U';

    }
    string reverseVowels(string s) {
        int n = s.size();
        int left = 0;
        int right = n-1;

        while(left < right){

            if(!check(s[left])){
                left++;
            }
            else if(!check(s[right])){
                right--;
            }
            else{
                swap(s[left] , s[right]);
                left++;
                right--;
            }
        }
        return s;
    }
};