class Solution {
public:
    int minOperations(vector<int>& nums) {
        int g=0;
        int c=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==1)
            {
                c++;
            }
        } 
        if(c>0)
        {
            return nums.size()-c;
        }
        int m=INT_MAX;
        for(int i=0;i<nums.size();i++)
        {
             int g=0;
             for(int j=i;j<nums.size();j++){
                g=gcd(g,nums[j]);
                 if(g==1)
                 {
                       m=min(m,j-i+1);
                       break;
                 }
              }
        }
        if(m==INT_MAX)
        return -1;
        else
        return m+nums.size()-2;
    }
};