class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int changes[1001]={0};
        for(int i=0;i<trips.size();i++)
        {
            int passenger=trips[i][0];
            int from=trips[i][1];
            int to=trips[i][2];
            changes[from] +=passenger;
            changes[to] -=passenger;
        }
        int currentpassengers=0;
        for(int i=0;i<=1000;i++)
        {
            currentpassengers+=changes[i];
            if(currentpassengers>capacity)
            {
                return false;
            }
        }
        return true;
    }
};