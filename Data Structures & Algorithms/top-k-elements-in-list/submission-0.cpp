class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> count;
        int n = nums.size();
        for(int x : nums) count[x] ++;

        std::map<int, vector<int>> byCount; 
        for (auto& p : count){
            byCount[p.second].push_back(p.first);
        }
        std::vector<int> result;
        for(auto r = byCount.rbegin(); r != byCount.rend(); r++){
            for(int y : r->second) {
                result.push_back(y);
                if(result.size() == k) return result;
            }
        }
        return result;
    }
};
