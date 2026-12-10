class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]=i;
        }
        for(auto p:operations)
        {
            int old=p[0];
            int nnew=p[1];
            int id=m[old];
             nums[id]=nnew;
            // m.erase(old);
             m[nnew]=id;
        }
        return nums;
    }
};