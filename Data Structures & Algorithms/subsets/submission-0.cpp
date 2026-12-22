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
               v1.push_back(nums[idx]);
               sub_set(idx,v1,v2,nums);
               v2.push_back(v1);
               v1.pop_back();
              }
            
        }
        
    }
    vector<vector<int>> subsets(vector<int>& nums) 
    {
        vector<int>v1;
        vector<vector<int>>v2;
        v2.push_back(v1);
        for(int i = 0; i < nums.size(); i++)
        {
            v1.push_back(nums[i]);
            sub_set(i,v1,v2,nums);
            v2.push_back(v1);
            v1.pop_back();
        }
      return v2;  
    }
};
