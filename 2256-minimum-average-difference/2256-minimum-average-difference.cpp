class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++)
        {
           pre[i]= nums[i]+pre[i-1];
        }
        vector<long long>suff(n,0);
        
        for(int i=n-2;i>=0;i--)
        {
            suff[i]=suff[i+1]+nums[i+1];
        }
       
        int m1=INT_MAX;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            int k=pre[i]/(i+1);
            int l=0;
            if(i!=n-1)
            {
                 l=suff[i]/(n-i-1);
            }
           int d=abs(k-l);
           if(d<m1)
           {
            m1=d;
            ans=i;
           }
        }
        return ans;
    }
};