class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> bucket;
        for(int i = 0; i < nums.size(); i++){
            int diff = target - nums[i];
            if(bucket.find(diff) != bucket.end()){
                return {bucket[diff], i};
            }
            bucket.insert({nums[i], i});
        }
        return {};
    }
};
