class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        int longest=0;
        for(auto it:st)
        {
            if(st.find(it-1)==st.end())
            {
                int count=1;
                int current=it;
                while(st.find(current+1)!=st.end())
                {
                    current++;
                    count++;
                }
                longest=max(longest,count);
            }
        }
        return longest;
    }
};