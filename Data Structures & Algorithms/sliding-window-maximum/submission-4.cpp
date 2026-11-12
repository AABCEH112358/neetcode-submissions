class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> res; 
        deque<int> stack; 
        int i;
        for(i = 0; i < nums.size(); i ++){
            while(!stack.empty() && stack.front()<= i-k){
            stack.pop_front(); 
        }

            while(!stack.empty() && nums[stack.back()] <= nums[i]){
                stack.pop_back();
            }
            stack.push_back(i);

            if(i>= k -1){
                res.push_back(nums[stack.front()]);
            }
        }
        

        return res;
    }
};
