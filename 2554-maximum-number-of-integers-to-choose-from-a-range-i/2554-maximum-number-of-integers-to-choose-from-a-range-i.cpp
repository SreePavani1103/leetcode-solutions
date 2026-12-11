class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        set<int>s;
        for(int i:banned)
        {
            if(i<=n && i<=maxSum)
            {
                s.insert(i);
            }
        }
        long long sum=0;
        long long c=0;
        for(int i=1;i<=n;i++)
        {
            if(s.find(i)==s.end())
            {
                if(sum+i>maxSum)
                {
                    break;
                }
                else
                {
                    sum+=i;
                    c++;
                }
            }
        }
        return c;
    }
};