class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);

        vector<long long> pref(n);
        pref[0] = nums[0];

        for(int i=1; i<n; i++){
            pref[i] = pref[i-1] + nums[i];
        }

        long long mini = INT_MAX;
        long long ans = -1;
        for(int i=0; i<n; i++){
            long long lavg = pref[i]/(i+1);
            long long ravg = (i == n-1) ? 0 : (sum-pref[i])/(n-1-i); 
            long long diff = abs(lavg - ravg);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};