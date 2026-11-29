class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int left=0;
        unordered_set<char> st;
        int maxilength=0;
        for(int right=0;right<n;right++)
        {
            while(st.count(s[right]))
            {
                st.erase(s[left]);
                left++;
            }
            
                st.insert(s[right]);
                maxilength=max(maxilength,(int)st.size());
        
        }
        return maxilength;
    }
};