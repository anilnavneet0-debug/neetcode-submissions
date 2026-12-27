class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int left=0;
        int right=n-1;

        while(left<right)
        {
            int need = target - numbers[left];
            if(need==numbers[right])
            {   
                return {left+1,right+1};
            }
            else if(need>numbers[right])
            {
                left++;
            }
            else if(need<numbers[right])
            {
                right--;
            }
        }
        return{};
    }
};
