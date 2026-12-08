class Solution {
public:
   string binary(int n)
   {
       string s;
       while(n!=0)
       {
           if(n%2==0)
           {
            s+='0';
           }
           else
           {
            s+='1';
           }
           n=n/2;
       }
       reverse(s.begin(),s.end());
       return s;
   }
    int concatenatedBinary(int n) {
        string s;
        for(int i=1;i<=n;i++)
        {
            s+=binary(i);
        }
        //cout<<s;
        int m=1e9+7;
       long long k=0;
       for(int i=0;i<s.size();i++)
       {
          //  k=(k+ ((s[i]-'0')*(long long)pow(2,s.size()-i-1)))%m;
          k=((k*2)%m+(s[i]-'0'))%m;
       }
       return k;
    }
};