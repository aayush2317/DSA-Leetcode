class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        vector<int> ans;
        int digit;
        int largest=-1;
        int seclargest=-1;
        for(int i=0;i<n;i++)
        {
            if(isdigit(s[i]))
            {
                digit=s[i]-'0';
            if(digit>largest)
            {
                seclargest=largest;
                largest=digit;
            }
            else if(digit<largest && digit>seclargest)
            {
                seclargest=digit;
            }
            }
        }
        return seclargest;
    }
};