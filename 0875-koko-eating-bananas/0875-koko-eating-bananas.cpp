class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int low=1;
        int high=0;
        for(int i=0;i<n;i++)
        {
            high=max(high,piles[i]);
        }
        int ans=INT_MAX;
        while(low<=high)
        {
            long long count=0;
            int mid=low+(high-low)/2;
            for(int i=0;i<n;i++)
            {
                count+=(piles[i]+mid-1)/mid;
            }
            if(count<=h)
            {
                ans=min(ans,mid);
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};