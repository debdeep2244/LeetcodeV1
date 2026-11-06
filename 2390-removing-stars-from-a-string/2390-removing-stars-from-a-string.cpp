class Solution {
public:
    string removeStars(string s) {
        int n= s.size();
        stack<char> st;
        int num=0;

        for(int i=0; i<n; i++)
        {
            num=s[i];
            bool flag=true;

            if(!st.empty() && num=='*')
            {
                flag= false;
                st.pop();
                continue;
            }
            if(flag)
            {
                st.push(num);
            }
        }
        if(st.empty())
        {
            return "";
        }
        string v;
        while(!st.empty())
        {
            v.push_back(st.top());
            st.pop();
        }
        reverse(v.begin(), v.end());

        return v;
    }
};