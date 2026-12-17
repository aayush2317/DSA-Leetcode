class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low=0;
        for(int i=0;i<weights.size();i++)
        {
            low=max(low,weights[i]);
        }
        int high=0;
        for(int i=0;i<weights.size();i++)
        {
            high+=weights[i];
        }
        int ans=INT_MAX;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            int currload=0;
            int dayscount=1;
            for(int i=0;i<weights.size();i++)
            {
                if(currload+weights[i]>mid)
                {
                    dayscount++;
                    currload=weights[i];
                }
                else currload+=weights[i];
            }
            if(dayscount<=days)
            {
                ans=min(ans,mid);
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};