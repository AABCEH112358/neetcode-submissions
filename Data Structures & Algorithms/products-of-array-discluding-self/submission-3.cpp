class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size(); 
        std::vector<int> products(n, 1);
        std::vector<int> prod1(n, 1); 
        for(int i = 1; i < n; i++){
            prod1[i] = prod1[i-1] * nums[i-1];
        }
        std::vector<int> prod2(n, 1);
        for(int i = n-2; i > 0; i--){
            prod2[i] = prod2[i+1] * nums[i+1];
            products [i] *= prod2[i] * prod1[i];
        }
        products[0] = prod2[1] * nums[1];
        products[n-1] = prod1[n-1];
        return products;
    }
};
