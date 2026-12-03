
class Solution {
public:
    string minWindow(string s, string t) {

        int freq[128] = {0};

        for(int i = 0; i < t.length(); i++)
        {
            freq[t[i]]++;
        }

        int left = 0;
        int count = t.length();

        int minlen = INT_MAX;
        int start = 0;

        for(int right = 0; right < s.length(); right++)
        {
            if(freq[s[right]] > 0)
            {
                count--;
            }

            freq[s[right]]--;

            while(count == 0)
            {
                if(right - left + 1 < minlen)
                {
                    minlen = right - left + 1;
                    start = left;
                }

                freq[s[left]]++;

                if(freq[s[left]] > 0)
                {
                    count++;
                }

                left++;
            }
        }

        if(minlen == INT_MAX)
            return "";

        return s.substr(start, minlen);
    }
};
