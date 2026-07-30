class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int l=0;
        int r=n-1;

        int final=0;
        while(l<r)
        {
            int width= r-l;
            int maxheight = min(height[l], height[r]);

            int area= width * maxheight;
            
            final=max(final,area);

            if(height[l]<height[r])
            {
                l++;
            }
            else
            {
                r--;
            }
        }
        return final;
    }
};

/*
BRUT FORCE

class Solution {
public:
    int maxArea(vector<int>& height) {
        int n= height.size();
        int left=0;
        int right=n-1;

        int hight=0;
        for(int i=0; i<n-1; i++)
        {
            for(int j=i+1; j<n; j++)
            {
                int width= j-i;

                hight= min(height[i],height[j]);    
                area=width*hi;

                maxhi=max(maxhi,area);
            }
        }        
        return maxhi;
    }
};
*/