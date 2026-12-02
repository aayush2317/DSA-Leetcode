class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.size();
        int freq1[26]={0};
        int freq2[26]={0};
        int right=0;
        int left=0;
        if(s1.length() > s2.length()) return false;
        for(int i=0;i<n;i++)
        {
            freq1[s1[i]-'a']++;
        }
        for(int i=0;i<n;i++)
        {
            freq2[s2[i]-'a']++;
        }
        bool match=true;
        for(int i=0;i<26;i++)
        {
            if(freq1[i]!=freq2[i])
            {
                match=false;
                break;
            }
        }
        if(match) return true;
        for(int right=n;right<s2.length();right++)
        {
            freq2[s2[left]-'a']--;
            left++;
            freq2[s2[right]-'a']++;
            match=true;
            for(int i=0;i<26;i++)
            {
                if(freq1[i]!=freq2[i])
                {
                    match=false;
                    break;
                }
            }
            if(match) return true;
        }
        return false;
    }
};