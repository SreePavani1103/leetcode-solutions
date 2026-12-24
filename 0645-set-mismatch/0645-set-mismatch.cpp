class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int sum=nums.size()*(nums.size()+1)/2;
        map<int,int>m;
        int s=0;
        for(int i=0;i<nums.size();i++)
        {
            s+=nums[i];
            m[nums[i]]++;
        }
        int k=0;
        for(auto p:m)
        {
            if(p.second==2)
            {
               k=p.first;
            }
        }
        vector<int>v(2);
        v[0]=k;
        v[1]=sum-(s-k);
        return v;
    }
};