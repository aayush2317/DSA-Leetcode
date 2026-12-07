class Solution {
    int getnext(int n)
    {
        int sum=0;
        while(n>0)
        {
            int digit=n%10;
            sum+=digit*digit;
            n=n/10;
        }
        return sum;
    }
public:
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        while(true)
        {
            slow=getnext(slow);
            fast=getnext(getnext(fast));
            if(fast==1)
            {
                return true;
            }
            if(slow==fast)
            {
                return false;
            }
        }
    }
};