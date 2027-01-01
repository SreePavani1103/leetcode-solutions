class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int>m;
        for(int i=0;i<edges.size();i++)
        {
            m[edges[i][0]]++;
            m[edges[i][1]]++;
        }
        int k=0;
        for(auto i:m)
        {
            if(i.second==edges.size())
            {
                k=i.first;
            }
        }
        return k;
    }
};