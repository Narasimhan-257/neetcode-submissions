class Solution {
public:
      void sub_set(int i, vector<int>& v1, vector<vector<int>>& v2, vector<int>& nums)
    {
        int idx = i + 1;
        if(idx == nums.size()-1)
        {
            v1.push_back(nums[idx]);
            v2.push_back(v1);
            v1.pop_back();
            return;
        }
        else
        {

            for( ; idx < nums.size(); idx++)
            {
               if((idx > i + 1) &&(nums[idx] == nums[idx - 1]))
               {
                 continue;
               }
               v1.push_back(nums[idx]);
               sub_set(idx,v1,v2,nums);
               v2.push_back(v1);
               v1.pop_back();
            }
            
        }
        
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) 
    {

        vector<int>v1;
        vector<vector<int>>v2;
        v2.push_back(v1);
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i++)
        {
            if((i > 0) && (nums[i] == nums[i-1]))
            {
                continue;
            }
            else
            {
                v1.push_back(nums[i]);
                sub_set(i,v1,v2,nums);
                v2.push_back(v1);
                v1.pop_back();
            }
        }

        return v2;
    }
};
