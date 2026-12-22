#include <unordered_map>
#include <queue>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int, int> track;

        auto cmp = [](const auto& a, const auto& b){
            return a.second < b.second;
        };

        priority_queue<pair<int, int>,  vector<pair<int,int>>, decltype(cmp)> temp(cmp);
        vector<int> ans;
        for(int num: nums){
            track[num]++;
        }
        for(auto item: track){
            temp.push(item);
        }
        while(k--){
            ans.push_back(temp.top().first);
            temp.pop();
        }
        return ans;
    }
};
