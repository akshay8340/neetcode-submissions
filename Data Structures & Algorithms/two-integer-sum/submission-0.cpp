class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>rem;

        for(int i=0; i<nums.size(); i++){
            int r = target - nums[i];
            if(rem.find(r) != rem.end()){
                return {rem[r], i};
            }
            rem.insert({nums[i], i});
        }
        return {};
    }
};
