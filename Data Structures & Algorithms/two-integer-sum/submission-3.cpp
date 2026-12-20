#include <unordered_map>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int len = static_cast<unsigned int>(nums.size());
        
        unordered_map<int, int> tracker;
        tracker.reserve(nums.size());
        for(int i = 0; i< nums.size(); ++i){
            int diff = target - nums[i];
            if(auto it = tracker.find(diff); it != tracker.end()){
                return {it->second, i};
            }
            tracker.emplace(nums[i], i);
        }

    
       return {};
    }

};
