class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int mindiff=INT_MAX;
        long long rsum=0;
        for(int i=0;i<n;i++){
            rsum += nums[i];
        }

        long long lsum = 0;
        int minidx=0;
        for(int i=0;i<n;i++){
            lsum += nums[i];
            rsum -= nums[i];

            long long lavg = lsum/(i+1);
            long long ravg = (i==n-1) ? 0 : rsum/(n-1-i);
            long long diff = abs(lavg - ravg);

            if(diff < mindiff){
                mindiff = diff;
                minidx = i;
            }
        }

        return minidx;
    }
};