#include <unordered_map>
#include <queue>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int, int> track;
        vector<vector<int>> bucket(nums.size()+1);
        //bucket.reserve(nums.size()+1);
        // auto cmp = [](const auto& a, const auto& b){
        //     return a.second < b.second;
        // };

        // priority_queue<pair<int, int>,  vector<pair<int,int>>, decltype(cmp)> temp(cmp);
        vector<int> ans;
        for(int num: nums){
            track[num]++;
        }
        for(auto item: track){
          //  temp.push(item);
          int count = item.second;
          bucket[count].push_back(item.first);
        }
        auto it = bucket.rbegin();

        for(; it!= bucket.rend(); ++it){
            vector<int> t = *it;
            for(int i = 0; i<t.size() && k > 0; i++){
                ans.push_back(t[i]);
                k--;
            }
        }

        // while(k--){
        //    // ans.push_back(temp.top().first);
        //    // temp.pop();
        // }
        return ans;
    }
};
