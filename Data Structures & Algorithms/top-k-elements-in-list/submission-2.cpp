class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> count;
        for(int x : nums) count[x] ++;
        int n = nums.size();
        std::vector<vector<int>> byCount(n+1); 
        for (auto& p : count){
            byCount[p.second].push_back(p.first);
        }
        std::vector<int> result;
        for(int i = n; i >= 1; i--){
            for(int j : byCount[i]) result.push_back(j);
            if (result.size() == k) return result;
        }
        return result;
    }
};
