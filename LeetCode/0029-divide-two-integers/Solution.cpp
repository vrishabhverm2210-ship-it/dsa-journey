class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==INT_MIN && divisor==-1)return INT_MAX;
        long long ans=0;
        // for negative case
       
      int sign = ((dividend < 0) ^ (divisor < 0)) ? -1 : 1;
        long long a=abs((long long)dividend);
        long long b=abs((long long)divisor);
        while(a>=b){
            long long multiple=1;
            long long temp=b;
            while((temp<<1)<=a){
                temp<<=1;
                multiple <<= 1;
            }
            a-=temp;
           ans+=multiple;
        }
     if(sign==-1){
        ans=-ans;
     }
     return ans;
    }
};