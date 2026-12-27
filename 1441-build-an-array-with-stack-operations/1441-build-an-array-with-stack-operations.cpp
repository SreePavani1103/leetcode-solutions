class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int c=1;
        int i=0;
        vector<string>v;
        while(c<=n)
        {
            if(i==target.size())
            {
                break;
            }
            v.push_back("Push");
            if(c==target[i])
            {
               i++;
            }
            else
            {
               v.push_back("Pop");
            }
            c++;
        }
        return v;
    }
};