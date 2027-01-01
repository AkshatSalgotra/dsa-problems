class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int num1, num2;
        int c1 = 0, c2 = 0;

        for(int i=0; i<n; i++){
            if(nums[i] == num1) c1++;
            else if(nums[i] == num2) c2++;

            else if(c1 == 0){
                num1 = nums[i];
                c1++;
            } else if (c2 == 0){
                num2 = nums[i];
                c2++;
            } else {
                c1--;
                c2--;
            }
        }

        int cnt1=0, cnt2=0;
        for(int x : nums){
            if(x == num1) cnt1++;
            if(x == num2) cnt2++;
        }

        vector<int> ans;
        if(cnt1 > n/3) ans.push_back(num1);
        if(cnt2 > n/3 && num1 != num2) ans.push_back(num2);

        return ans;
    }
};