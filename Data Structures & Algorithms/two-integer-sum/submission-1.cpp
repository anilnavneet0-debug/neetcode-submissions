class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int size = nums.size();
       unordered_map<int,int> seen;

       for(int i=0;i<size;i++)
        {
            int need = target - nums[i];
            if(seen.find(need) != seen.end())
            {
                return{seen[need],i};
            }
            seen[nums[i]] = i;
        }


       return {}; 
    }

};
