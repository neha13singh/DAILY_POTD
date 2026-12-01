class Solution {
public:
  typedef long long ll;
   ll ab;
   ll bc;
   ll ac;
   ll abc;
   ll count(ll n, ll a, ll b, ll c)
   {
    ll value=n/a+n/b+n/c;
    value-=n/ab;
    value-=n/bc;
    value-=n/ac;
    value+=n/abc;
    return value;
   }
        int nthUglyNumber(int n, int a, int b, int c) {
        //agar hame binary search on answer lagana hai to simple hame pata hai ki jo bhi hamare paas value aa rhi hai probabible ans usme ham count kr sakte hai ki kitne number divisible honge union nikal ke overall 
        //using maths formula aUbUc 
        ab=lcm(1LL*a,1LL*b);
        bc=lcm(1LL*b,1LL*c);
        ac=lcm(1LL*a,1LL*c);
         abc = lcm(lcm(1LL*a, 1LL*b), 1LL*c);
        ll start=1; ll end=2e9;
        ll ans=1e9;
        while(start<=end)
        {
           long long mid=start+(end-start)/2;
            if(count(mid,a,b,c)>=n)
            {
                ans=mid;
                end=mid-1;
            }
            else
            {
                start=mid+1;
            }
        }
        return ans;

    }
};
