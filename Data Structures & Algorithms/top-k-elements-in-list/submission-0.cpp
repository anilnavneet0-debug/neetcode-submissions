class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> seen;
        vector<int>res;

        for(int num : nums)
        {
            seen[num]++;
        }
        int i=0;
        while(i<k)
        {
            int max_num;
            int count=0;

            for(auto pair : seen)
            {
                if(pair.second>count)
                {
                count = pair.second;
                max_num = pair.first;
                }
            }
            res.push_back(max_num);
            seen.erase(max_num);
            i++;
        }
        return res;
    }
};
