class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0 || k%5==0)
        {
            return -1;
        }
        int m=1e9+7;
       long long  n=1;
       for(int i=0;i<=k;i++)
       {
             if(n%k==0)
             {
               return i+1;
             }
              n=(n*10+1)%k;    
       }
    
    return -1;
       }
};