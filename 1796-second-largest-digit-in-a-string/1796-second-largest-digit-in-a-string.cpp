class Solution {
public:
    int secondHighest(string s) {
        map<int,int>m;
        for(char c:s)
        {
            if(c-'0'>=0 && c-'0'<=9)
            {
                m[c-'0']++;
            }
        }
        vector<int>v;
        for(auto i:m)
        {
            v.push_back(i.first);
        }
        sort(v.begin(),v.end(),greater<int>());
        if(v.size()>1)
        return v[1];
        return -1;
    }
};