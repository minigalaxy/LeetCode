class Solution {
public:
    int match[1'000'001];

    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        for(int i = 0; i < nums.size(); ++i) match[nums[i]] = i;
        
        for(vector<int> op: operations){
            nums[match[op[0]]] = op[1];
            match[op[1]] = match[op[0]];
        }

        return nums;
    }
};