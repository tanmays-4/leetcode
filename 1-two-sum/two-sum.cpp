class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //most optimal approach:
        unordered_map <int,int> mpp;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            int complement = target - nums[i];
            if(mpp.find(complement) != mpp.end()){
                ans.push_back(mpp[complement]);
                ans.push_back(i);
            }
            mpp[nums[i]] = i;
        }
        return ans;
    }
};