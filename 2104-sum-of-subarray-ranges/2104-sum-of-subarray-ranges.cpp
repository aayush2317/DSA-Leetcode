class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long range=0;
        for(int i=0;i<nums.size();i++)
        {
            int mini=INT_MAX;
            int maxa=INT_MIN;
            for(int j=i;j<nums.size();j++)
            {
                mini=min(mini,nums[j]);
                maxa=max(maxa,nums[j]);
                range+=maxa-mini;
            }
        
        }
        return range;
    }
};