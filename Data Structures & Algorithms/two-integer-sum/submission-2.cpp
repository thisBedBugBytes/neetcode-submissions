#include <unordered_map>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int len = static_cast<unsigned int>(nums.size());
        vector<int>ans;
        unordered_map<int, int> tracker;
        for(int i = 0; i< nums.size(); i++){
            int diff = target - nums[i];
            if(tracker.contains(diff)){
                ans.push_back(tracker.at(diff));
                ans.push_back(i);
                break;
            }
            tracker.emplace(nums[i], i);
        }

    
       return ans;
    }

};
