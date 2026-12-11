class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        bitset<10001>s;
        for(int i:banned)
        {
            if(i<=10000)
            {
                s.set(i);
            }
        }
        long long sum=0;
        long long c=0;
        for(int i=1;i<=n;i++)
        {
            if(s.test(i))
            {
               continue;
            }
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
        return c;
    }
};