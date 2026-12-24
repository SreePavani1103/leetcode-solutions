class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>v(2*n);
       int l=0;
       int r=n;
       for(int i=0;i<2*n-1;i+=2)
       {
        v[i]=nums[l];
        v[i+1]=nums[r];
        l++;r++;
       }
       return v;
    }
};