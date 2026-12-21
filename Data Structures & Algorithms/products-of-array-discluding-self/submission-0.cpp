class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>res;
        unordered_map<int,int> suffix;
        unordered_map<int,int> prefix;
        int n = nums.size();
        suffix[n-1] = 1;
        prefix[0] = 1;
        for(int i=1;i<nums.size();i++) //prefix part
        {
            prefix[i] = prefix[i-1] * nums[i-1];
        }
        for(int i=n-2;i>=0;i--) //suffix part
        {
            suffix[i] = suffix[i+1] * nums[i+1];
        }

        for(int i=0;i<nums.size();i++)
        {
            res.push_back(suffix[i]*prefix[i]);
        }
        return res;
    }
};
