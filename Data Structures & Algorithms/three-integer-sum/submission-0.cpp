class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());

        for(int i=0;i<n;i++)
        {   
            int a =nums[i];
            int left = i+1;
            int right=n-1;
            if(i>0 && nums[i] == nums[i-1])
            {
                continue;
            }
            
            while(left<right)
            {   
                int b = nums[left];
                int c = nums[right];
                if(b+c == -a)
                {
                    res.push_back({a,b,c});
                    left++;
                    right--;
                    while(left<right && nums[left] == nums[left-1])
                    {
                        left++;
                    }
                }
                else if(b+c+a < 0)
                {
                    left++;
                }
                else if(b+c+a > 0)
                {
                    right--;
                }
            }
        }
        return res;
    }
};
