class Solution {
public:
    typedef long long ll;

    ll ab, bc, ac, abc;

    ll countUglyNumbers(ll n, ll a, ll b, ll c){
        ll count = n / a + n / b + n / c;

        count -= n / ab;
        count -= n / bc;
        count -= n / ac;

        count += n / abc;

        return count;
    }

    // T.C = O(log(min(a,b)))
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);

        ll L = 1;
        ll r = 2e9;

        ll result = 2e9;

        while(L <= r){
            ll mid = L + (r-L)/2;

            if(countUglyNumbers(mid, a, b, c) >= n){
                result = mid;
                r = mid-1;
            }
            else{
                L = mid + 1;
            }
        } 
        return result;   
    }
};