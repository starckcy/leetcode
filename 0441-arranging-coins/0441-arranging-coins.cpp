class Solution {
public:
    int arrangeCoins(int n) {
        int lo=1, hi=n;
        while(lo<=hi){
            long mid = lo + (hi - lo)/2;
            long coins_needed = mid * (mid + 1)/2;
            if(coins_needed==n) return mid;
            else if(coins_needed < n) lo = mid + 1;
            else hi = mid - 1;
        }
        return hi;
    }
};