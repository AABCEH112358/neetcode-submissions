class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> result(2);
        int i = 0; 
        int j = numbers.size() - 1; 
        while(j > i){
            if(numbers[j] + numbers[i] == target){
                result[0] = i + 1; 
                result[1] = j + 1; 
                return result;
            }
            if(numbers[j] + numbers[i] > target) j--;
            else i++;
        }
        return result;
    }
};
