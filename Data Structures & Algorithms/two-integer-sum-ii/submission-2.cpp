class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        std::vector<int> index(2);
        int n = numbers.size();
        int j = n - 1;  
        int i = 0; 
        
        while(j > i) {
            int sum = numbers[i] + numbers [j];
            if(sum == target){
                index[0] = i+1; 
                index[1] = j+1;
                return index; 
            }
            else if(sum > target) j--;
            else i++; 
        }
        return index;
    }
};
