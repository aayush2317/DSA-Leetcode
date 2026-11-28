class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=n-1;
        int leftmax=0;
        int rightmax=0;
        int water=0;
        while(left<right)
        {
            if(height[left]<height[right])
            {
                leftmax=max(leftmax,height[left]);
                if(height[left]<leftmax)
                {
                    water+=leftmax-height[left];
                }
                else
                {
                    leftmax=max(leftmax,height[left]);
                }
                left++;
            }
            else
            {
                rightmax=max(rightmax,height[right]);
                if(height[right]<rightmax)
                {
                    water+=rightmax-height[right];
                }
                else
                {
                    rightmax=max(rightmax,height[right]);
                }
                right--;
            }
        }
        return water;
    }
};