class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> freq;
        vector<int> ans;

        for(int x : nums){
            freq[x]++;
        }

        for(int x : nums){
            if(freq[x] > n/3) ans.push_back(x);
            freq.erase(x);
        }

        return ans;
    }
};