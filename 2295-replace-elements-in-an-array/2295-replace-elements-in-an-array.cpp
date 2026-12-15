class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> pos;

        for(int i=0; i<n; i++){
            pos.insert({nums[i], i});
        }

        for(int i=0; i<operations.size(); i++){
            nums[pos[operations[i][0]]] = operations[i][1];
            pos[operations[i][1]] = pos[operations[i][0]];
        }

        return nums;
    }
};