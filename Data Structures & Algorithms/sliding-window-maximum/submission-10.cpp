class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        std::vector<int> res; 
        std::deque<int> rec; 
        int n = nums.size(); 
        int i; 
        for(i = 0; i < n; i++){ 
            while(!rec.empty() && nums[rec.back()] < nums[i]){ 
                rec.pop_back(); 
            }
            rec.push_back(i);

            if(rec.front() < i - k + 1){
                rec.pop_front();
            }

            if(i >= k-1){
                res.push_back(nums[rec.front()]);
            }

            
        }
        return res;
    }
};
