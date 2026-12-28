class Solution {
public: 
   void combination(vector<int>& nums, vector<int>&v1, vector<vector<int>>&v2,int& sum, int target,int index)
   {
        if(sum == target)
        {
            v2.push_back(v1);
            return;
        }
        else if(sum < target)
        {
            for(int i = index; i < nums.size(); i++)
            {
                sum += nums[i];
                v1.push_back(nums[i]);
                combination(nums,v1,v2,sum,target,i);
                v1.pop_back();
                sum -= nums[i];

            }
        }
        return;
   }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) 
    {
        vector<int>v1;
        vector<vector<int>>v2;
        int sum = 0;
        std::unordered_map<int,int>hmap;
        int index = 0;
        combination(nums,v1,v2,sum,target,index);
        return v2;
        
    }
};
