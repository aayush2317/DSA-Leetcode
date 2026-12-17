class Solution {
public:
int firstoccurence(vector<int>& nums,int target)
    {
        int low=0;
        int high=nums.size()-1;
        int ans=-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(nums[mid]==target)
            {
                ans=mid;
                high=mid-1;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else high=mid-1;
        }
        return ans;
    }
    int lastoccurence(vector<int>& nums, int target)
    {
        int low=0;
        int high=nums.size()-1;
        int ans2=-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(nums[mid]==target)
            {
                ans2=mid;
                low=mid+1;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else high=mid-1;
        }
        return ans2;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans;
        int first=firstoccurence(nums,target);
        ans.push_back(first);
        int last=lastoccurence(nums,target);
        ans.push_back(last);
        return ans;
    }
};