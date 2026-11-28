class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int right=n-1;
        int left=0;
        int sum=0;
        while(left<right)
        {
            int area=(right-left)*min(height[left],height[right]);
            sum=max(sum,area);
             if(height[right]>height[left])
            {
                left++;
            }
            else right--;
        }
        return sum;
    }
};