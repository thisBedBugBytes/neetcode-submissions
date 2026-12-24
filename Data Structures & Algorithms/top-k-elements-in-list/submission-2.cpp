#include <unordered_map>
#include <queue>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int, int> track;
        vector<vector<int>> bucket(nums.size()+1);
        
        vector<int> ans;
        for(int num: nums){
            track[num]++;
        }
               for (const auto& [num, count] : track) {
            bucket[count].push_back(num);
        }
        for (int i = bucket.size() - 1; i >= 0 && k > 0; --i) {
            // Use const reference to avoid copying the inner vector
            for (int num : bucket[i]) {
                ans.push_back(num);
                if (--k == 0) break;
            }
        }

        return ans;
    }
};
