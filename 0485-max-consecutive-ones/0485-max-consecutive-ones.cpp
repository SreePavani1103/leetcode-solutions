class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c=0;
        int k=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==1)
            {
                k++;
            }
            else
            {
                k=0;
            }
            c=max(k,c);
        }
        return c;
    }
};